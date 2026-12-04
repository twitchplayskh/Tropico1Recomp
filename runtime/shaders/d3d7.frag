#version 450
// Direct3D 7 fixed-function texture stages (two), specular add and alpha test.
// Push constants, per stage s (0, 1):
//   stage[s*2]   = COLOROP | COLORARG1 << 8 | COLORARG2 << 16
//   stage[s*2+1] = ALPHAOP | ALPHAARG1 << 8 | ALPHAARG2 << 16
//   tex[s]       = texture slot | sampler << 16 (slot 0xffff: no texture)
//   flags: bit 0 specular enable, bit 1 alpha test, bits 4-7 alpha func, bits 8-15 alpha ref
layout(location = 0) in vec4 v_diffuse;
layout(location = 1) in vec4 v_specular;
layout(location = 2) in vec2 v_uv;
layout(location = 0) out vec4 o_color;

layout(set = 0, binding = 0) uniform texture2D textures[4096];
layout(set = 0, binding = 1) uniform sampler samplers[4];

layout(push_constant) uniform PC {
    vec2 scale;
    uint stage[4];
    uint tex[2];
    uint tfactor;
    uint flags;
} pc;

vec4 unpack_color(uint c) {
    return vec4(float((c >> 16) & 255u), float((c >> 8) & 255u), float(c & 255u), float(c >> 24)) / 255.0;
}

vec4 arg(uint a, vec4 cur, vec4 tex, vec4 tf) {
    uint s = a & 15u;
    vec4 v = s == 0u ? v_diffuse : s == 1u ? cur : s == 2u ? tex : s == 3u ? tf : s == 4u ? v_specular : cur;
    if ((a & 0x10u) != 0u) v = 1.0 - v;
    if ((a & 0x20u) != 0u) v = vec4(v.a);
    return v;
}

vec4 op(uint o, vec4 a1, vec4 a2, vec4 cur, vec4 tex, vec4 tf) {
    switch (o) {
    case 2u: return a1;                                  // SELECTARG1
    case 3u: return a2;                                  // SELECTARG2
    case 4u: return a1 * a2;                             // MODULATE
    case 5u: return a1 * a2 * 2.0;                       // MODULATE2X
    case 6u: return a1 * a2 * 4.0;                       // MODULATE4X
    case 7u: return a1 + a2;                             // ADD
    case 8u: return a1 + a2 - 0.5;                       // ADDSIGNED
    case 9u: return (a1 + a2 - 0.5) * 2.0;               // ADDSIGNED2X
    case 10u: return a1 - a2;                            // SUBTRACT
    case 11u: return a1 + a2 - a1 * a2;                  // ADDSMOOTH
    case 12u: return mix(a2, a1, v_diffuse.a);           // BLENDDIFFUSEALPHA
    case 13u: return mix(a2, a1, tex.a);                 // BLENDTEXTUREALPHA
    case 14u: return mix(a2, a1, tf.a);                  // BLENDFACTORALPHA
    case 15u: return a1 + a2 * (1.0 - tex.a);            // BLENDTEXTUREALPHAPM
    case 16u: return mix(a2, a1, cur.a);                 // BLENDCURRENTALPHA
    default: return a1;
    }
}

void main() {
    vec4 tf = unpack_color(pc.tfactor);
    vec4 cur = v_diffuse;
    for (int s = 0; s < 2; s++) {
        uint cw = pc.stage[s * 2], aw = pc.stage[s * 2 + 1];
        uint cop = cw & 255u;
        if (cop <= 1u) break;                            // DISABLE ends the cascade
        uint t = pc.tex[s];
        vec4 tex = vec4(1.0);                            // no texture: opaque white
        if ((t & 0xffffu) != 0xffffu)
            tex = texture(sampler2D(textures[t & 0xffffu], samplers[t >> 16]), v_uv);
        vec3 c = op(cop, arg((cw >> 8) & 255u, cur, tex, tf), arg((cw >> 16) & 255u, cur, tex, tf), cur, tex, tf).rgb;
        uint aop = aw & 255u;
        float a = aop <= 1u ? cur.a
                : op(aop, arg((aw >> 8) & 255u, cur, tex, tf), arg((aw >> 16) & 255u, cur, tex, tf), cur, tex, tf).a;
        cur = clamp(vec4(c, a), 0.0, 1.0);
    }
    if ((pc.flags & 1u) != 0u) cur.rgb = min(cur.rgb + v_specular.rgb, 1.0);
    if ((pc.flags & 2u) != 0u) {
        uint fn = (pc.flags >> 4) & 15u;
        float ref = float((pc.flags >> 8) & 255u) / 255.0;
        float a = cur.a;
        bool pass = fn == 1u ? false : fn == 2u ? a < ref : fn == 3u ? a == ref : fn == 4u ? a <= ref
                  : fn == 5u ? a > ref : fn == 6u ? a != ref : fn == 7u ? a >= ref : true;
        if (!pass) discard;
    }
    o_color = cur;
}
