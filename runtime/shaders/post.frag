#version 450
// The present's sharpening pass: the game image scaled to the target with contrast-adaptive
// sharpening (after AMD FidelityFX CAS, sharpen only). Each output pixel sharpens against its
// 3x3 neighbourhood: with nearest scaling (flags bit 0, Integer Scaling) the neighbours are the
// game image's own pixels, so its blocks stay flat; with smooth scaling they are points of the
// smoothly scaled image one game pixel away (one screen pixel when it is shown smaller).
layout(location = 0) out vec4 o_color;

layout(set = 0, binding = 0) uniform texture2D textures[4096];
layout(set = 0, binding = 1) uniform sampler samplers[4];   // 2 nearest clamped, 3 linear clamped

layout(push_constant) uniform PC {
    uint src;           // texture slot of the game image
    uint flags;         // bit 0: nearest
    vec2 src_size;      // game image pixels
    vec2 dst_size;      // target pixels
    float sharpness;    // 0..1
} pc;

vec3 tap(vec2 uv) {
    if ((pc.flags & 1u) != 0u) return texture(sampler2D(textures[pc.src], samplers[2]), uv).rgb;
    return texture(sampler2D(textures[pc.src], samplers[3]), uv).rgb;
}

void main() {
    vec2 p = gl_FragCoord.xy * pc.src_size / pc.dst_size;     // in game pixels
    vec2 c, d;                                                // centre and one step, in uv
    if ((pc.flags & 1u) != 0u) { c = (floor(p) + 0.5) / pc.src_size; d = 1.0 / pc.src_size; }
    else { c = p / pc.src_size; d = 1.0 / min(pc.src_size, pc.dst_size); }
    vec3 a = tap(c + vec2(-d.x, -d.y)), b = tap(c + vec2(0.0, -d.y)), cc = tap(c + vec2(d.x, -d.y));
    vec3 l = tap(c + vec2(-d.x, 0.0)),  e = tap(c),                    r = tap(c + vec2(d.x, 0.0));
    vec3 g = tap(c + vec2(-d.x, d.y)),  h = tap(c + vec2(0.0, d.y)),  i = tap(c + vec2(d.x, d.y));
    // soft minimum and maximum of the cross and the box
    vec3 mn = min(min(min(l, e), min(r, b)), h);
    vec3 mn2 = min(mn, min(min(a, cc), min(g, i)));
    mn += mn2;
    vec3 mx = max(max(max(l, e), max(r, b)), h);
    vec3 mx2 = max(mx, max(max(a, cc), max(g, i)));
    mx += mx2;
    // how far the pixel may be pushed without clipping: less where contrast is already high
    vec3 amp = sqrt(clamp(min(mn, 2.0 - mx) / max(mx, vec3(1e-5)), 0.0, 1.0));
    float peak = -1.0 / mix(8.0, 5.0, clamp(pc.sharpness, 0.0, 1.0));
    vec3 w = amp * peak;
    vec3 o = (b * w + l * w + r * w + h * w + e) / (1.0 + 4.0 * w);
    o_color = vec4(clamp(o, 0.0, 1.0), 1.0);
}
