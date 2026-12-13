#version 450
// The port's pinch zoom (vk_gpu.c zoom_pass): the island scaled about a point, the interface not.
// "world" is what the island view drew this frame (the marker colour where it drew nothing),
// "full" the finished frame. Where the two differ (the interface or anything drawn after the
// island), or the island did not draw under a panel, the full frame shows as it is; elsewhere
// the island shows scaled.
layout(location = 0) out vec4 o_color;

layout(set = 0, binding = 0) uniform texture2D textures[4096];
layout(set = 0, binding = 1) uniform sampler samplers[4];   // 2 nearest clamped, 3 linear clamped

layout(push_constant) uniform PC {
    uint full;          // texture slots
    uint world;
    vec2 src_size;      // game image pixels
    vec2 dst_size;      // target pixels
    vec2 pivot;         // game pixels, stays put
    float scale;
    uint nrect;
    vec4 rects[4];      // the interface's panels (x, y, w, h, game pixels)
} pc;

const vec3 MARK = vec3(1.0, 254.0, 3.0) / 255.0;
bool marked(vec3 c) { return all(lessThan(abs(c - MARK), vec3(0.5 / 255.0))); }
bool panel(vec2 p) {
    for (uint i = 0u; i < pc.nrect && i < 4u; i++)
        if (all(greaterThanEqual(p, pc.rects[i].xy)) && all(lessThan(p, pc.rects[i].xy + pc.rects[i].zw))) return true;
    return false;
}

void main() {
    vec2 p = gl_FragCoord.xy * pc.src_size / pc.dst_size;     // in game pixels
    vec2 c = (floor(p) + 0.5) / pc.src_size;
    vec3 f = texture(sampler2D(textures[pc.full], samplers[2]), c).rgb;
    vec3 w = texture(sampler2D(textures[pc.world], samplers[2]), c).rgb;
    // not drawn by the island this frame: under a panel it is the interface; elsewhere it is the
    // island kept from the frame before (the game redraws only what changed)
    bool m = marked(w);
    if ((m && panel(p)) || (!m && any(greaterThan(abs(f - w), vec3(1.0 / 512.0))))) {
        o_color = vec4(texture(sampler2D(textures[pc.full], samplers[3]), p / pc.src_size).rgb, 1.0);
        return;
    }
    vec2 q = pc.pivot + (p - pc.pivot) / pc.scale;
    // a point the island did not draw this frame: the finished frame's
    if (marked(texture(sampler2D(textures[pc.world], samplers[2]), q / pc.src_size).rgb)) {
        o_color = vec4(texture(sampler2D(textures[pc.full], samplers[3]), q / pc.src_size).rgb, 1.0);
        return;
    }
    o_color = vec4(texture(sampler2D(textures[pc.world], samplers[3]), q / pc.src_size).rgb, 1.0);
}
