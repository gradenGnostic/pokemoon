#ifndef POKEMOON_PC_PICA_SCENE_HPP
#define POKEMOON_PC_PICA_SCENE_HPP

#include <array>
#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

namespace Platform {
class NativeRenderer;
}

namespace PokemonMoon {

struct FieldInput {
    bool forward = false;
    bool backward = false;
    bool turn_left = false;
    bool turn_right = false;
    bool jump_pressed = false;
};

// Original, asset-free 3D field scene encoded as a PICA register-command stream
// and submitted through the TriAevum native renderer bridge.  Geometry and
// colors are generated procedurally so no retail title data is required.
class PicaFieldScene {
public:
    static constexpr std::uint32_t kFramebufferWidth = 240;
    static constexpr std::uint32_t kFramebufferHeight = 400;
    static constexpr std::uint32_t kLogicalWidth = 400;
    static constexpr std::uint32_t kLogicalHeight = 240;
    static constexpr std::uint32_t kColorPhysicalAddress = 0x00200000;
    static constexpr std::uint32_t kDepthPhysicalAddress = 0x00300000;
    static constexpr std::uint32_t kOutputPhysicalAddress = 0x00240000;
    static constexpr std::uint32_t kVertexAddress = 0x00001000;
    static constexpr std::uint32_t kCommandListAddress = 0x14000000;
    static constexpr std::uint32_t kDisplayFlags = 0x20;
    static constexpr std::uint32_t kGuestMemorySize = 0x00100000;

    PicaFieldScene();

    void reset();
    void step(const FieldInput& input, float dt);
    bool prepare_frame();
    bool submit(Platform::NativeRenderer& renderer);

    const std::vector<std::uint8_t>& memory() const { return memory_; }
    const std::vector<std::uint32_t>& command_words() const { return commands_; }
    std::uint32_t vertex_count() const { return vertex_count_; }
    std::uint32_t triangle_count() const { return triangle_count_; }
    std::uint32_t frame_index() const { return frame_index_; }
    float player_x() const { return player_x_; }
    float player_y() const { return player_y_; }
    float player_z() const { return player_z_; }
    float player_yaw() const { return player_yaw_; }
    bool beacon_active() const { return beacon_active_; }
    std::uint32_t beacons_collected() const { return beacons_collected_; }
    const char* last_error() const { return last_error_.c_str(); }

private:
    struct Vertex {
        float x;
        float y;
        float z;
        float red;
        float green;
        float blue;
        float alpha;
    };
    static_assert(sizeof(Vertex) == 7U * sizeof(float), "packed PICA vertex layout");

    struct Vec3 {
        float x;
        float y;
        float z;
    };

    void build_commands();
    void build_geometry();
    void append_quad(const Vec3& a, const Vec3& b, const Vec3& c,
                     const Vec3& d, float red, float green, float blue);
    void append_gradient_quad(const Vec3& a, const Vec3& b, const Vec3& c,
                              const Vec3& d, const std::array<float, 3>& top_left,
                              const std::array<float, 3>& top_right,
                              const std::array<float, 3>& bottom_left,
                              const std::array<float, 3>& bottom_right);
    void append_box(float center_x, float center_y, float center_z,
                    float size_x, float size_y, float size_z,
                    float red, float green, float blue, float yaw = 0.0f);
    void append_sky();
    void append_ground();
    void append_scenery();
    void append_player();
    void append_beacon();

    static bool read_memory(void* context, std::uint32_t address,
                            std::uint8_t* destination, std::size_t size);
    static std::uint32_t encode_float24(float value);
    static std::uint32_t swizzle_pattern(std::uint32_t destination_mask);

    std::vector<std::uint8_t> memory_;
    std::vector<std::uint32_t> commands_;
    std::vector<Vertex> vertices_;
    std::string last_error_;

    std::uint32_t vertex_count_ = 0;
    std::uint32_t triangle_count_ = 0;
    std::uint32_t frame_index_ = 0;
    std::uint32_t beacons_collected_ = 0;
    float elapsed_ = 0.0f;
    float player_x_ = 0.0f;
    float player_y_ = 0.0f;
    float player_z_ = 0.0f;
    float player_yaw_ = 0.0f;
    float vertical_velocity_ = 0.0f;
    bool beacon_active_ = true;
};

} // namespace PokemonMoon

#endif
