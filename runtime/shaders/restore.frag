#version 450
// The port's pinch zoom (vk_gpu.c vkg_world_cut): the render target was filled with a marker
// colour before the island view drew; where the island did not draw, the pixels it had before
// are put back, so the game's own frame is unchanged.
layout(location = 0) out vec4 o_color;

layout(set = 0, binding = 0) uniform texture2D textures[4096];
layout(set = 0, binding = 1) uniform sampler samplers[4];   // 2 nearest clamped

layout(push_constant) uniform PC {
    uint world;         // the render target after the island view
    uint before;        // the render target before the marker fill
    vec2 size;
} pc;

const vec3 MARK = vec3(1.0, 254.0, 3.0) / 255.0;

void main() {
    vec2 c = gl_FragCoord.xy / pc.size;
    vec4 w = texture(sampler2D(textures[pc.world], samplers[2]), c);
    if (all(lessThan(abs(w.rgb - MARK), vec3(0.5 / 255.0))))
        w = texture(sampler2D(textures[pc.before], samplers[2]), c);
    o_color = w;
}
