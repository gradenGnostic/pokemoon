#include "pokemoon/pica_scene.hpp"

#include "pokemoon/native_renderer.hpp"

#include <algorithm>
#include <cmath>
#include <cstring>
#include <limits>

namespace PokemonMoon {
namespace {

constexpr float kPi = 3.14159265358979323846f;

struct Matrix4 {
    std::array<std::array<float, 4>, 4> rows{};
};

Matrix4 identity_matrix() {
    Matrix4 result{};
    for (std::size_t row = 0; row < result.rows.size(); ++row) {
        result.rows[row][row] = 1.0f;
    }
    return result;
}

Matrix4 multiply_matrix(const Matrix4& left, const Matrix4& right) {
    Matrix4 result{};
    for (std::size_t row = 0; row < 4; ++row) {
        for (std::size_t column = 0; column < 4; ++column) {
            float sum = 0.0f;
            for (std::size_t inner = 0; inner < 4; ++inner) {
                sum += left.rows[row][inner] * right.rows[inner][column];
            }
            result.rows[row][column] = sum;
        }
    }
    return result;
}

Matrix4 perspective_matrix(float vertical_fov, float aspect, float near_plane,
                           float far_plane) {
    const float tangent = 1.0f / std::tan(vertical_fov * 0.5f);
    Matrix4 standard{};
    standard.rows[0][0] = tangent / aspect;
    standard.rows[1][1] = tangent;
    standard.rows[2][2] = (far_plane + near_plane) / (near_plane - far_plane);
    standard.rows[2][3] = 2.0f * far_plane * near_plane / (near_plane - far_plane);
    standard.rows[3][2] = -1.0f;

    // The CTR top framebuffer is stored in portrait orientation and rotated
    // during scanout.  Swap the clip-space X/Y rows so world-up maps to the
    // physical framebuffer X axis and final screen-right maps to its Y axis.
    Matrix4 result{};
    for (std::size_t column = 0; column < 4; ++column) {
        result.rows[0][column] = standard.rows[1][column];
        result.rows[1][column] = standard.rows[0][column];
        result.rows[2][column] = -standard.rows[2][column];
        result.rows[3][column] = standard.rows[3][column];
    }
    return result;
}

Matrix4 look_at(const std::array<float, 3>& eye,
                const std::array<float, 3>& target) {
    std::array<float, 3> forward{{target[0] - eye[0],
                                  target[1] - eye[1],
                                  target[2] - eye[2]}};
    const float forward_length = std::sqrt(forward[0] * forward[0] +
                                           forward[1] * forward[1] +
                                           forward[2] * forward[2]);
    if (forward_length > 0.0f) {
        for (float& value : forward) {
            value /= forward_length;
        }
    }
    const std::array<float, 3> world_up{{0.0f, 1.0f, 0.0f}};
    std::array<float, 3> side{{forward[1] * world_up[2] - forward[2] * world_up[1],
                               forward[2] * world_up[0] - forward[0] * world_up[2],
                               forward[0] * world_up[1] - forward[1] * world_up[0]}};
    const float side_length = std::sqrt(side[0] * side[0] + side[1] * side[1] +
                                        side[2] * side[2]);
    if (side_length > 0.0f) {
        for (float& value : side) {
            value /= side_length;
        }
    }
    const std::array<float, 3> up{{side[1] * forward[2] - side[2] * forward[1],
                                   side[2] * forward[0] - side[0] * forward[2],
                                   side[0] * forward[1] - side[1] * forward[0]}};

    Matrix4 view = identity_matrix();
    view.rows[0][0] = side[0];
    view.rows[0][1] = side[1];
    view.rows[0][2] = side[2];
    view.rows[1][0] = up[0];
    view.rows[1][1] = up[1];
    view.rows[1][2] = up[2];
    view.rows[2][0] = -forward[0];
    view.rows[2][1] = -forward[1];
    view.rows[2][2] = -forward[2];

    Matrix4 translation = identity_matrix();
    translation.rows[0][3] = -eye[0];
    translation.rows[1][3] = -eye[1];
    translation.rows[2][3] = -eye[2];
    return multiply_matrix(view, translation);
}

std::uint32_t float_bits(float value) {
    std::uint32_t bits = 0;
    std::memcpy(&bits, &value, sizeof(bits));
    return bits;
}

class PicaCommandEncoder {
public:
    std::vector<std::uint32_t> words;

    void write_register(std::uint32_t register_id, std::uint32_t value) {
        words.push_back(value);
        words.push_back(0x000F0000U | (register_id & 0xFFFFU));
    }

    void write_float_uniform(std::uint32_t stage_base, std::uint32_t index,
                             const std::array<float, 4>& value) {
        write_register(stage_base + 0x10U, 0x80000000U | (index & 0x7FU));
        // PICA packs float32 vertex uniform words from component W to X.
        write_register(stage_base + 0x11U, float_bits(value[3]));
        write_register(stage_base + 0x11U, float_bits(value[2]));
        write_register(stage_base + 0x11U, float_bits(value[1]));
        write_register(stage_base + 0x11U, float_bits(value[0]));
    }

    void upload_vertex_program(const std::vector<std::uint32_t>& program,
                               const std::vector<std::uint32_t>& swizzles) {
        constexpr std::uint32_t kVertexShaderBase = 0x2B0U;
        write_register(kVertexShaderBase + 0x1BU, 0U);
        for (const std::uint32_t word : program) {
            write_register(kVertexShaderBase + 0x1CU, word);
        }
        write_register(kVertexShaderBase + 0x25U, 0U);
        for (const std::uint32_t word : swizzles) {
            write_register(kVertexShaderBase + 0x26U, word);
        }
    }

    void trigger_draw() {
        write_register(0x22EU, 1U);
    }
};

std::uint32_t arithmetic_instruction(std::uint32_t opcode,
                                     std::uint32_t destination,
                                     std::uint32_t source1,
                                     std::uint32_t source2,
                                     std::uint32_t swizzle) {
    return ((opcode & 0x3FU) << 26U) |
           ((destination & 0x1FU) << 21U) |
           ((source1 & 0x7FU) << 12U) |
           ((source2 & 0x1FU) << 7U) |
           (swizzle & 0x7FU);
}

float dot3(float ax, float ay, float az, float bx, float by, float bz) {
    return ax * bx + ay * by + az * bz;
}

float clamp_light(float value) {
    return std::clamp(value, 0.0f, 1.0f);
}

} // namespace

PicaFieldScene::PicaFieldScene()
    : memory_(kGuestMemorySize, 0U), vertices_{} {
    reset();
}

void PicaFieldScene::reset() {
    vertices_.clear();
    commands_.clear();
    last_error_.clear();
    vertex_count_ = 0;
    triangle_count_ = 0;
    frame_index_ = 0;
    beacons_collected_ = 0;
    elapsed_ = 0.0f;
    player_x_ = 0.0f;
    player_y_ = 0.0f;
    player_z_ = -2.8f;
    player_yaw_ = 0.0f;
    vertical_velocity_ = 0.0f;
    beacon_active_ = true;
}

void PicaFieldScene::step(const FieldInput& input, float dt) {
    if (!(dt > 0.0f)) {
        return;
    }
    dt = std::min(dt, 0.1f);
    elapsed_ += dt;

    const float turn_speed = 2.3f;
    if (input.turn_left != input.turn_right) {
        player_yaw_ += (input.turn_left ? turn_speed : -turn_speed) * dt;
    }
    while (player_yaw_ > kPi) {
        player_yaw_ -= 2.0f * kPi;
    }
    while (player_yaw_ < -kPi) {
        player_yaw_ += 2.0f * kPi;
    }

    const float movement = (input.forward ? 1.0f : 0.0f) -
                           (input.backward ? 1.0f : 0.0f);
    if (movement != 0.0f) {
        constexpr float kMoveSpeed = 3.2f;
        const float distance = movement * kMoveSpeed * dt;
        player_x_ += std::sin(player_yaw_) * distance;
        player_z_ += std::cos(player_yaw_) * distance;
    }
    player_x_ = std::clamp(player_x_, -5.2f, 5.2f);
    player_z_ = std::clamp(player_z_, -5.2f, 5.2f);

    const bool on_ground = player_y_ <= 0.0001f && vertical_velocity_ <= 0.0f;
    if (input.jump_pressed && on_ground) {
        vertical_velocity_ = 5.2f;
    }
    if (!on_ground || vertical_velocity_ > 0.0f) {
        constexpr float kGravity = 14.0f;
        player_y_ += vertical_velocity_ * dt;
        vertical_velocity_ -= kGravity * dt;
        if (player_y_ <= 0.0f) {
            player_y_ = 0.0f;
            vertical_velocity_ = 0.0f;
        }
    }

    if (beacon_active_ &&
            std::sqrt(player_x_ * player_x_ + player_z_ * player_z_) < 0.7f &&
            player_y_ < 0.8f) {
        beacon_active_ = false;
        ++beacons_collected_;
    }
}

bool PicaFieldScene::read_memory(void* context, std::uint32_t address,
                                 std::uint8_t* destination, std::size_t size) {
    const auto* scene = static_cast<const PicaFieldScene*>(context);
    if (scene == nullptr || destination == nullptr || size == 0U ||
            address > scene->memory_.size() ||
            size > scene->memory_.size() - address) {
        return false;
    }
    std::memcpy(destination, scene->memory_.data() + address, size);
    return true;
}

std::uint32_t PicaFieldScene::encode_float24(float value) {
    const std::uint32_t bits = float_bits(value);
    if ((bits & 0x7FFFFFFFU) == 0U) {
        return 0U;
    }
    const std::uint32_t sign = (bits >> 31U) & 1U;
    const std::uint32_t exponent = (bits >> 23U) & 0xFFU;
    const std::uint32_t mantissa = (bits >> 7U) & 0xFFFFU;
    const std::uint32_t raw_exponent = exponent >= 64U ? exponent - 64U : 0U;
    return (sign << 23U) | ((raw_exponent & 0x7FU) << 16U) | mantissa;
}

std::uint32_t PicaFieldScene::swizzle_pattern(std::uint32_t destination_mask) {
    std::uint32_t pattern = destination_mask & 0xFU;
    for (std::uint32_t component = 0U; component < 4U; ++component) {
        pattern |= component << (11U - 2U * component);
        pattern |= component << (20U - 2U * component);
    }
    return pattern;
}

void PicaFieldScene::append_quad(const Vec3& a, const Vec3& b, const Vec3& c,
                                 const Vec3& d, float red, float green,
                                 float blue) {
    const Vertex vertex_a{a.x, a.y, a.z, red, green, blue, 1.0f};
    const Vertex vertex_b{b.x, b.y, b.z, red, green, blue, 1.0f};
    const Vertex vertex_c{c.x, c.y, c.z, red, green, blue, 1.0f};
    const Vertex vertex_d{d.x, d.y, d.z, red, green, blue, 1.0f};
    vertices_.push_back(vertex_a);
    vertices_.push_back(vertex_b);
    vertices_.push_back(vertex_c);
    vertices_.push_back(vertex_a);
    vertices_.push_back(vertex_c);
    vertices_.push_back(vertex_d);
}

void PicaFieldScene::append_gradient_quad(
        const Vec3& a, const Vec3& b, const Vec3& c, const Vec3& d,
        const std::array<float, 3>& top_left,
        const std::array<float, 3>& top_right,
        const std::array<float, 3>& bottom_left,
        const std::array<float, 3>& bottom_right) {
    const Vertex vertex_a{a.x, a.y, a.z, bottom_left[0], bottom_left[1],
                          bottom_left[2], 1.0f};
    const Vertex vertex_b{b.x, b.y, b.z, bottom_right[0], bottom_right[1],
                          bottom_right[2], 1.0f};
    const Vertex vertex_c{c.x, c.y, c.z, top_right[0], top_right[1],
                          top_right[2], 1.0f};
    const Vertex vertex_d{d.x, d.y, d.z, top_left[0], top_left[1],
                          top_left[2], 1.0f};
    vertices_.push_back(vertex_a);
    vertices_.push_back(vertex_b);
    vertices_.push_back(vertex_c);
    vertices_.push_back(vertex_a);
    vertices_.push_back(vertex_c);
    vertices_.push_back(vertex_d);
}

void PicaFieldScene::append_box(float center_x, float center_y, float center_z,
                                float size_x, float size_y, float size_z,
                                float red, float green, float blue, float yaw) {
    const float half_x = size_x * 0.5f;
    const float half_y = size_y * 0.5f;
    const float half_z = size_z * 0.5f;
    const float cosine = std::cos(yaw);
    const float sine = std::sin(yaw);
    const std::array<float, 3> light{{0.408248f, 0.816497f, 0.408248f}};

    const auto rotate = [cosine, sine](const Vec3& value) -> Vec3 {
        return {value.x * cosine + value.z * sine, value.y,
                -value.x * sine + value.z * cosine};
    };
    const auto append_face = [&](const std::array<Vec3, 4>& corners,
                                 const Vec3& normal) {
        const Vec3 rotated_normal = rotate(normal);
        const float illumination = clamp_light(
            0.36f + 0.64f * std::max(0.0f, dot3(
                rotated_normal.x, rotated_normal.y, rotated_normal.z,
                light[0], light[1], light[2])));
        std::array<Vec3, 4> points{};
        for (std::size_t index = 0; index < points.size(); ++index) {
            const Vec3 rotated = rotate(corners[index]);
            points[index] = {center_x + rotated.x, center_y + rotated.y,
                             center_z + rotated.z};
        }
        append_quad(points[0], points[1], points[2], points[3],
                    red * illumination, green * illumination,
                    blue * illumination);
    };
    const std::array<Vec3, 4> front{{
        {-half_x, -half_y, half_z}, {half_x, -half_y, half_z},
        {half_x, half_y, half_z}, {-half_x, half_y, half_z},
    }};
    const std::array<Vec3, 4> back{{
        {half_x, -half_y, -half_z}, {-half_x, -half_y, -half_z},
        {-half_x, half_y, -half_z}, {half_x, half_y, -half_z},
    }};
    const std::array<Vec3, 4> right{{
        {half_x, -half_y, half_z}, {half_x, -half_y, -half_z},
        {half_x, half_y, -half_z}, {half_x, half_y, half_z},
    }};
    const std::array<Vec3, 4> left{{
        {-half_x, -half_y, -half_z}, {-half_x, -half_y, half_z},
        {-half_x, half_y, half_z}, {-half_x, half_y, -half_z},
    }};
    const std::array<Vec3, 4> top{{
        {-half_x, half_y, half_z}, {half_x, half_y, half_z},
        {half_x, half_y, -half_z}, {-half_x, half_y, -half_z},
    }};
    const std::array<Vec3, 4> bottom{{
        {-half_x, -half_y, -half_z}, {half_x, -half_y, -half_z},
        {half_x, -half_y, half_z}, {-half_x, -half_y, half_z},
    }};
    append_face(front, Vec3{0.0f, 0.0f, 1.0f});
    append_face(back, Vec3{0.0f, 0.0f, -1.0f});
    append_face(right, Vec3{1.0f, 0.0f, 0.0f});
    append_face(left, Vec3{-1.0f, 0.0f, 0.0f});
    append_face(top, Vec3{0.0f, 1.0f, 0.0f});
    append_face(bottom, Vec3{0.0f, -1.0f, 0.0f});
}

void PicaFieldScene::append_sky() {
    const float radius = 48.0f;
    const float bottom = -36.0f;
    const float top = 44.0f;
    const std::array<float, 3> bottom_color{{0.62f, 0.82f, 0.96f}};
    const std::array<float, 3> top_color{{0.13f, 0.31f, 0.66f}};
    const std::array<float, 3> zenith{{0.08f, 0.20f, 0.50f}};

    append_gradient_quad({-radius, bottom, radius}, {radius, bottom, radius},
                         {radius, top, radius}, {-radius, top, radius},
                         top_color, top_color, bottom_color, bottom_color);
    append_gradient_quad({radius, bottom, -radius}, {-radius, bottom, -radius},
                         {-radius, top, -radius}, {radius, top, -radius},
                         top_color, top_color, bottom_color, bottom_color);
    append_gradient_quad({radius, bottom, radius}, {radius, bottom, -radius},
                         {radius, top, -radius}, {radius, top, radius},
                         top_color, top_color, bottom_color, bottom_color);
    append_gradient_quad({-radius, bottom, -radius}, {-radius, bottom, radius},
                         {-radius, top, radius}, {-radius, top, -radius},
                         top_color, top_color, bottom_color, bottom_color);
    append_quad({-radius, top, radius}, {radius, top, radius},
                {radius, top, -radius}, {-radius, top, -radius},
                zenith[0], zenith[1], zenith[2]);
}

void PicaFieldScene::append_ground() {
    const std::array<float, 3> light{{0.408248f, 0.816497f, 0.408248f}};
    const float illumination = clamp_light(
        0.36f + 0.64f * std::max(0.0f, light[1]));
    for (int grid_x = -10; grid_x < 10; ++grid_x) {
        for (int grid_z = -10; grid_z < 10; ++grid_z) {
            const float x0 = static_cast<float>(grid_x);
            const float x1 = x0 + 1.0f;
            const float z0 = static_cast<float>(grid_z);
            const float z1 = z0 + 1.0f;
            float red = 0.0f;
            float green = 0.0f;
            float blue = 0.0f;
            if (grid_x == 3 && grid_z >= -5 && grid_z <= -3) {
                red = ((grid_x + grid_z) & 1) == 0 ? 0.08f : 0.12f;
                green = ((grid_x + grid_z) & 1) == 0 ? 0.36f : 0.43f;
                blue = ((grid_x + grid_z) & 1) == 0 ? 0.60f : 0.68f;
            } else if (grid_x == 0) {
                red = (grid_z & 1) == 0 ? 0.47f : 0.52f;
                green = (grid_z & 1) == 0 ? 0.36f : 0.40f;
                blue = (grid_z & 1) == 0 ? 0.23f : 0.26f;
            } else {
                const bool checker = ((grid_x + grid_z) & 1) == 0;
                red = checker ? 0.11f : 0.16f;
                green = checker ? 0.40f : 0.50f;
                blue = checker ? 0.18f : 0.22f;
            }
            append_quad({x0, 0.0f, z0}, {x0, 0.0f, z1},
                        {x1, 0.0f, z1}, {x1, 0.0f, z0},
                        red * illumination, green * illumination,
                        blue * illumination);
        }
    }
}

void PicaFieldScene::append_scenery() {
    struct Tree {
        float x;
        float z;
        float scale;
    };
    const std::array<Tree, 8> trees{{
        {-3.4f, -3.2f, 1.0f}, {3.3f, -2.5f, 1.15f},
        {-3.8f, 1.6f, 0.95f}, {3.7f, 2.7f, 1.1f},
        {-2.4f, 4.4f, 0.9f}, {4.4f, 4.7f, 1.2f},
        {-4.8f, -0.9f, 1.05f}, {2.6f, 5.2f, 0.85f},
    }};
    std::size_t tree_index = 0;
    for (const auto& tree : trees) {
        const float trunk_height = 1.15f * tree.scale;
        append_box(tree.x, trunk_height * 0.5f, tree.z,
                   0.34f * tree.scale, trunk_height, 0.34f * tree.scale,
                   0.39f, 0.25f, 0.13f);
        const float green_shift = static_cast<float>(tree_index % 3U) * 0.04f;
        append_box(tree.x, trunk_height + 0.38f * tree.scale, tree.z,
                   1.30f * tree.scale, 0.86f * tree.scale, 1.30f * tree.scale,
                   0.09f, 0.44f + green_shift, 0.20f);
        append_box(tree.x, trunk_height + 0.88f * tree.scale, tree.z,
                   0.88f * tree.scale, 0.55f * tree.scale, 0.88f * tree.scale,
                   0.14f, 0.54f + green_shift, 0.25f);
        ++tree_index;
    }

    struct Rock {
        float x;
        float z;
        float size;
    };
    const std::array<Rock, 4> rocks{{
        {-1.9f, -1.4f, 0.55f}, {2.2f, -1.2f, 0.45f},
        {1.8f, 2.1f, 0.50f}, {-2.1f, 2.6f, 0.40f},
    }};
    std::size_t rock_index = 0;
    for (const auto& rock : rocks) {
        const float shade = rock_index % 2U == 0 ? 0.48f : 0.55f;
        append_box(rock.x, rock.size * 0.35f, rock.z,
                   rock.size, rock.size * 0.7f, rock.size * 0.85f,
                   shade, shade, shade + 0.04f,
                   static_cast<float>(rock_index) * 0.45f);
        ++rock_index;
    }
}

void PicaFieldScene::append_player() {
    append_box(player_x_, player_y_ + 0.55f, player_z_,
               0.78f, 1.0f, 0.78f, 0.12f, 0.62f, 0.92f, player_yaw_);
    append_box(player_x_, player_y_ + 1.22f, player_z_,
               0.58f, 0.42f, 0.58f, 0.95f, 0.78f, 0.28f, player_yaw_);
    const float front_x = player_x_ + std::sin(player_yaw_) * 0.48f;
    const float front_z = player_z_ + std::cos(player_yaw_) * 0.48f;
    append_box(front_x, player_y_ + 0.58f, front_z,
               0.24f, 0.24f, 0.20f, 1.0f, 0.25f, 0.18f, player_yaw_);
}

void PicaFieldScene::append_beacon() {
    if (!beacon_active_) {
        return;
    }
    const float bob = 0.12f * std::sin(elapsed_ * 2.2f);
    append_box(0.0f, 1.35f + bob, 0.0f, 0.46f, 0.46f, 0.46f,
               1.0f, 0.82f, 0.15f, elapsed_ * 1.8f);
}

void PicaFieldScene::build_geometry() {
    vertices_.clear();
    vertices_.reserve(8192U);
    append_sky();
    append_ground();
    append_scenery();
    append_beacon();
    append_player();
    vertex_count_ = static_cast<std::uint32_t>(vertices_.size());
    triangle_count_ = vertex_count_ / 3U;
}

void PicaFieldScene::build_commands() {
    PicaCommandEncoder encoder;

    // 240x400 portrait CTR target and matching z-buffer.
    encoder.write_register(0x11CU, kDepthPhysicalAddress / 8U);
    encoder.write_register(0x11DU, kColorPhysicalAddress / 8U);
    encoder.write_register(0x11EU,
        kFramebufferWidth |
        ((kFramebufferHeight - 1U) << 12U) |
        (1U << 24U));
    encoder.write_register(0x113U, 0x0FU);
    encoder.write_register(0x115U, 0x02U);
    encoder.write_register(0x116U, 0U);
    encoder.write_register(0x117U, 0U);
    encoder.write_register(0x107U, 0x00001F41U);
    encoder.write_register(0x100U, 0U);
    encoder.write_register(0x102U, 3U);

    encoder.write_register(0x040U, 0U);
    encoder.write_register(0x041U, encode_float24(120.0f));
    encoder.write_register(0x043U, encode_float24(200.0f));
    encoder.write_register(0x04DU, encode_float24(-1.0f));
    encoder.write_register(0x04EU, encode_float24(0.0f));
    encoder.write_register(0x068U, 0U);
    encoder.write_register(0x06DU, 1U);
    encoder.write_register(0x065U, 0U);
    encoder.write_register(0x080U, 0U);
    encoder.write_register(0x0E0U, 0U);

    constexpr std::array<std::uint32_t, 6> kTevStages{{
        0x0C0U, 0x0C8U, 0x0D0U, 0x0D8U, 0x0F0U, 0x0F8U,
    }};
    for (const std::uint32_t base : kTevStages) {
        encoder.write_register(base + 0U, 0x00000000U);
        encoder.write_register(base + 1U, 0x00000000U);
        encoder.write_register(base + 2U, 0x00000000U);
        encoder.write_register(base + 4U, 0x00000000U);
    }
    encoder.write_register(0x104U, 0x60U);

    encoder.write_register(0x200U, 0U);
    encoder.write_register(0x201U, 0x000000FBU);
    encoder.write_register(0x202U, 0x70FC0000U);
    encoder.write_register(0x203U, kVertexAddress);
    encoder.write_register(0x204U, 0x00000010U);
    encoder.write_register(0x205U, (2U << 28U) | (28U << 16U));
    encoder.write_register(0x228U, vertex_count_);
    encoder.write_register(0x229U, 0U);
    encoder.write_register(0x25EU, 0U);
    encoder.write_register(0x2B9U, 1U);
    encoder.write_register(0x2BAU, 0U);
    encoder.write_register(0x2BBU, 0x10U);
    encoder.write_register(0x2BCU, 0U);
    encoder.write_register(0x2BDU, 3U);
    encoder.write_register(0x4FU, 1U);
    encoder.write_register(0x50U, 0x03020100U);
    encoder.write_register(0x51U, 0x0B0A0908U);

    const std::vector<std::uint32_t> swizzles{
        swizzle_pattern(0x8U), swizzle_pattern(0x4U), swizzle_pattern(0x2U),
        swizzle_pattern(0x1U), swizzle_pattern(0xFU),
    };
    std::vector<std::uint32_t> program;
    program.reserve(6U);
    for (std::uint32_t row = 0U; row < 4U; ++row) {
        program.push_back(arithmetic_instruction(
            0x02U, 0U, 0x20U + row, 0U, row));
    }
    program.push_back(arithmetic_instruction(0x13U, 1U, 1U, 0U, 4U));
    program.push_back(0x22U << 26U);
    encoder.upload_vertex_program(program, swizzles);

    const float yaw_cos = std::cos(player_yaw_);
    const float yaw_sin = std::sin(player_yaw_);
    const std::array<float, 3> target{{
        player_x_ + yaw_sin * 1.1f,
        0.85f + player_y_ * 0.25f,
        player_z_ + yaw_cos * 1.1f,
    }};
    const std::array<float, 3> eye{{
        player_x_ - yaw_sin * 5.2f,
        3.35f + player_y_ * 0.35f,
        player_z_ - yaw_cos * 5.2f,
    }};
    const Matrix4 projection = perspective_matrix(
        60.0f * kPi / 180.0f,
        static_cast<float>(kLogicalWidth) / static_cast<float>(kLogicalHeight),
        0.1f, 120.0f);
    const Matrix4 view = look_at(eye, target);
    const Matrix4 model_view_projection = multiply_matrix(projection, view);
    for (std::uint32_t row = 0U; row < 4U; ++row) {
        encoder.write_float_uniform(0x2B0U, row, model_view_projection.rows[row]);
    }
    encoder.trigger_draw();
    commands_ = std::move(encoder.words);
}

bool PicaFieldScene::prepare_frame() {
    last_error_.clear();
    build_geometry();
    const std::size_t capacity =
        (kGuestMemorySize - kVertexAddress) / sizeof(Vertex);
    if (vertices_.size() > capacity) {
        last_error_ = "field scene geometry exceeds guest memory";
        return false;
    }
    const std::size_t bytes = vertices_.size() * sizeof(Vertex);
    if (bytes != 0U) {
        std::memcpy(memory_.data() + kVertexAddress, vertices_.data(), bytes);
    }
    build_commands();
    ++frame_index_;
    return true;
}

bool PicaFieldScene::submit(Platform::NativeRenderer& renderer) {
    if (!renderer.attached()) {
        last_error_ = "TriAevum native renderer is not attached";
        return false;
    }
    if (commands_.size() > std::numeric_limits<std::uint32_t>::max() / 4U) {
        last_error_ = "PICA command list exceeds frontend limit";
        return false;
    }
    if (!renderer.clear_target(kColorPhysicalAddress)) {
        last_error_ = renderer.last_error();
        return false;
    }
    const std::uint32_t command_bytes =
        static_cast<std::uint32_t>(commands_.size() * sizeof(std::uint32_t));
    if (!renderer.submit_pica(
            kCommandListAddress,
            reinterpret_cast<const std::uint8_t*>(commands_.data()),
            command_bytes, this, &PicaFieldScene::read_memory)) {
        last_error_ = renderer.last_error();
        return false;
    }
    const std::uint32_t transfer_extent =
        kFramebufferWidth | (kFramebufferHeight << 16U);
    if (!renderer.display_transfer(
            kColorPhysicalAddress, kOutputPhysicalAddress,
            transfer_extent, transfer_extent, kDisplayFlags,
            this, &PicaFieldScene::read_memory)) {
        last_error_ = renderer.last_error();
        return false;
    }
    return true;
}

} // namespace PokemonMoon
