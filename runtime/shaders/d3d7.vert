#version 450
// Pre-transformed Direct3D 7 vertices (D3DFVF_XYZRHW | DIFFUSE | SPECULAR | TEX1).
// x, y are render-target pixels with D3D's pixel centres at integer coordinates (Vulkan's
// sit at +0.5); w = 1/rhw restores perspective-correct interpolation, as D3D did.
layout(location = 0) in vec4 in_pos;
layout(location = 1) in vec4 in_diffuse;
layout(location = 2) in vec4 in_specular;
layout(location = 3) in vec2 in_uv;

layout(push_constant) uniform PC {
    vec2 scale;          // 2 / render-target size
    uint stage[4];       // see d3d7.frag
    uint tex[2];
    uint tfactor;
    uint flags;
} pc;

layout(location = 0) out vec4 v_diffuse;
layout(location = 1) out vec4 v_specular;
layout(location = 2) out vec2 v_uv;

void main() {
    float w = in_pos.w > 0.0 ? 1.0 / in_pos.w : 1.0;
    vec2 ndc = (in_pos.xy + 0.5) * pc.scale - 1.0;
    gl_Position = vec4(ndc * w, in_pos.z * w, w);
    v_diffuse = in_diffuse;
    v_specular = in_specular;
    v_uv = in_uv;
}
