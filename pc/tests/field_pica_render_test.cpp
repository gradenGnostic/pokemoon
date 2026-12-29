#include "pokemoon/application.hpp"
#include "pokemoon/platform.hpp"

#include <SDL.h>
#include <SDL_opengl.h>

#include <array>
#include <chrono>
#include <cstdint>
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <stdexcept>
#include <string>
#include <unordered_set>
#include <vector>

namespace {

constexpr int kScreenWidth = 400;
constexpr int kScreenHeight = 240;

void update(PokemonMoon::Application& application,
            Platform::Runtime& platform,
            int count = 1) {
    for (int frame = 0; frame < count; ++frame) {
        platform.poll_events();
        application.update();
    }
}

void push_key(SDL_Keycode key, bool pressed) {
    SDL_Event event{};
    event.type = pressed ? SDL_KEYDOWN : SDL_KEYUP;
    event.key.repeat = 0;
    event.key.keysym.sym = key;
    if (SDL_PushEvent(&event) != 1) {
        throw std::runtime_error("could not inject SDL keyboard event");
    }
}

std::vector<std::uint8_t> capture_front_buffer() {
    glFinish();
    glReadBuffer(GL_FRONT);
    glPixelStorei(GL_PACK_ALIGNMENT, 1);
    std::vector<std::uint8_t> pixels(
        static_cast<std::size_t>(kScreenWidth) *
        static_cast<std::size_t>(kScreenHeight) * 4U, 0U);
    glReadPixels(0, 0, kScreenWidth, kScreenHeight,
                 GL_RGBA, GL_UNSIGNED_BYTE, pixels.data());
    glReadBuffer(GL_BACK);
    return pixels;
}

void write_ppm(const std::filesystem::path& path,
               const std::vector<std::uint8_t>& pixels) {
    std::filesystem::create_directories(path.parent_path());
    std::ofstream stream(path, std::ios::binary | std::ios::trunc);
    stream << "P6\n" << kScreenWidth << ' ' << kScreenHeight << "\n255\n";
    for (int y = kScreenHeight - 1; y >= 0; --y) {
        for (int x = 0; x < kScreenWidth; ++x) {
            const auto offset = (static_cast<std::size_t>(y) *
                                 static_cast<std::size_t>(kScreenWidth) +
                                 static_cast<std::size_t>(x)) * 4U;
            stream.put(static_cast<char>(pixels[offset]));
            stream.put(static_cast<char>(pixels[offset + 1U]));
            stream.put(static_cast<char>(pixels[offset + 2U]));
        }
    }
    if (!stream) {
        throw std::runtime_error("could not write field scene screenshot");
    }
}

std::size_t count_nonblack(const std::vector<std::uint8_t>& pixels) {
    std::size_t count = 0;
    for (std::size_t offset = 0; offset < pixels.size(); offset += 4U) {
        if (pixels[offset] != 0U || pixels[offset + 1U] != 0U ||
                pixels[offset + 2U] != 0U) {
            ++count;
        }
    }
    return count;
}

std::size_t count_color_buckets(const std::vector<std::uint8_t>& pixels) {
    std::unordered_set<std::uint32_t> buckets;
    for (std::size_t offset = 0; offset < pixels.size(); offset += 4U) {
        const std::uint32_t bucket =
            (static_cast<std::uint32_t>(pixels[offset] >> 3U) << 10U) |
            (static_cast<std::uint32_t>(pixels[offset + 1U] >> 3U) << 5U) |
            static_cast<std::uint32_t>(pixels[offset + 2U] >> 3U);
        buckets.insert(bucket);
    }
    return buckets.size();
}

std::size_t count_changed(const std::vector<std::uint8_t>& left,
                          const std::vector<std::uint8_t>& right) {
    std::size_t changed = 0;
    for (std::size_t offset = 0; offset + 3U < left.size() && offset + 3U < right.size();
         offset += 4U) {
        if (left[offset] != right[offset] ||
                left[offset + 1U] != right[offset + 1U] ||
                left[offset + 2U] != right[offset + 2U]) {
            ++changed;
        }
    }
    return changed;
}

} // namespace

int main() {
    setenv("SDL_VIDEODRIVER", "offscreen", 1);
    const auto suffix = std::chrono::steady_clock::now().time_since_epoch().count();
    const auto root = std::filesystem::temp_directory_path() /
                      ("pokemoon-field-pica-" + std::to_string(suffix));
    try {
        Platform::Config config;
        config.data_root = root;
        config.sleep_enabled = false;
        config.graphics_enabled = true;

        Platform::Runtime platform;
        if (!platform.initialize(config)) {
            throw std::runtime_error("offscreen platform initialization failed");
        }
        if (!platform.native_renderer().attached()) {
            throw std::runtime_error(std::string("TriAevum renderer did not attach: ") +
                                     Platform::NativeRenderer::last_error());
        }

        PokemonMoon::Application application(platform);
        if (!application.initialize()) {
            throw std::runtime_error("application initialization failed");
        }
        update(application, platform, 6);
        if (application.active_scene() != PokemonMoon::ActiveScene::TitleMenu) {
            throw std::runtime_error("application did not start on the title scene");
        }

        push_key(SDLK_a, true);
        update(application, platform);
        push_key(SDLK_a, false);
        update(application, platform);

        bool entered_field = false;
        for (int frame = 0; frame < 60; ++frame) {
            update(application, platform);
            if (application.active_scene() == PokemonMoon::ActiveScene::FieldScene &&
                    Platform::NativeRenderer::resolved_draws() > 0U) {
                entered_field = true;
                break;
            }
        }
        if (!entered_field) {
            throw std::runtime_error("title selection did not enter the PICA field scene");
        }
        update(application, platform, 2);
        if (Platform::NativeRenderer::rejected_draws() != 0U) {
            throw std::runtime_error("TriAevum rejected a field scene draw");
        }
        if (Platform::NativeRenderer::frames_presented() == 0U) {
            throw std::runtime_error("field scene did not present a frame");
        }

        const auto before = capture_front_buffer();
        const auto before_nonblack = count_nonblack(before);
        const auto before_buckets = count_color_buckets(before);
        if (before_nonblack < 50000U || before_buckets < 32U) {
            throw std::runtime_error(
                "field scene front buffer is not a populated color image: nonblack=" +
                std::to_string(before_nonblack) + " buckets=" +
                std::to_string(before_buckets));
        }
        if (const char* screenshot = std::getenv("POKEMOON_FIELD_SCREENSHOT")) {
            write_ppm(screenshot, before);
        }

        push_key(SDLK_UP, true);
        update(application, platform, 18);
        push_key(SDLK_UP, false);
        update(application, platform);
        const auto after = capture_front_buffer();
        if (count_changed(before, after) < 1000U) {
            throw std::runtime_error("field scene did not respond to movement input");
        }
        if (platform.quit_requested()) {
            throw std::runtime_error("field scene unexpectedly requested quit");
        }

        push_key(SDLK_b, true);
        update(application, platform);
        if (!platform.quit_requested()) {
            throw std::runtime_error("field scene did not accept the exit button");
        }

        const auto resolved_draws = Platform::NativeRenderer::resolved_draws();
        const auto presented_frames = Platform::NativeRenderer::frames_presented();
        if (resolved_draws < 2U || Platform::NativeRenderer::rejected_draws() != 0U) {
            throw std::runtime_error("TriAevum draw counters did not advance cleanly");
        }
        application.shutdown();
        platform.shutdown();
        std::filesystem::remove_all(root);
        std::cout << "PASS TriAevum PICA 3D field render: draws="
                  << resolved_draws
                  << " presents=" << presented_frames
                  << " nonblack=" << before_nonblack
                  << " buckets=" << before_buckets << '\n';
        return 0;
    } catch (const std::exception& error) {
        std::filesystem::remove_all(root);
        std::cerr << "field_pica_render_test: " << error.what() << '\n';
        return 3;
    }
}
