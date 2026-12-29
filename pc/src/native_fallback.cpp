#include "pokemoon/native_filesystem.hpp"
#include "pokemoon/native_renderer.hpp"

namespace Platform {
namespace {
constexpr const char* kDisabledMessage =
    "native Nebby/TriAevum bridge built with POKEMOON_ENABLE_NATIVE_BRIDGE=OFF";
} // namespace

NativeRenderer::~NativeRenderer() = default;
bool NativeRenderer::attach(int, int, bool (*)()) { return false; }
void NativeRenderer::detach() {}
bool NativeRenderer::host_running() const { return false; }
void NativeRenderer::set_input(std::uint32_t, float, float, std::int32_t,
                               std::int32_t, std::uint32_t) {}
bool NativeRenderer::clear_target(std::uint32_t) { return false; }
bool NativeRenderer::submit_pica(std::uint32_t, const std::uint8_t*,
                                 std::uint32_t, void*, ReadCallback) {
    return false;
}
bool NativeRenderer::display_transfer(std::uint32_t, std::uint32_t,
                                      std::uint32_t, std::uint32_t,
                                      std::uint32_t, void*, ReadCallback) {
    return false;
}
const char* NativeRenderer::last_error() { return kDisabledMessage; }
std::uint64_t NativeRenderer::resolved_draws() { return 0; }
std::uint64_t NativeRenderer::rejected_draws() { return 0; }
std::uint64_t NativeRenderer::frames_presented() { return 0; }
std::uint32_t NativeRenderer::toggle_screen() { return 0; }

NativeFileManager::~NativeFileManager() = default;
bool NativeFileManager::initialize(const std::filesystem::path&,
                                   const std::filesystem::path&) {
    return false;
}
bool NativeFileManager::available() const { return false; }
void NativeFileManager::shutdown() {}
bool NativeFileManager::open_file(std::uint32_t, std::string_view, std::uint32_t,
                                  std::uint64_t&, std::uint64_t&) const {
    return false;
}
bool NativeFileManager::read_file(std::uint64_t, std::uint64_t,
                                  std::uint8_t*, std::uint32_t,
                                  std::uint32_t&) const {
    return false;
}
bool NativeFileManager::write_file(std::uint64_t, std::uint64_t,
                                   const std::uint8_t*, std::uint32_t,
                                   std::uint32_t&) const {
    return false;
}
bool NativeFileManager::resize_file(std::uint64_t, std::uint64_t) const { return false; }
bool NativeFileManager::flush_file(std::uint64_t) const { return false; }
bool NativeFileManager::commit() const { return false; }
bool NativeFileManager::close_file(std::uint64_t) const { return false; }
bool NativeFileManager::create_directory(std::string_view) const { return false; }
bool NativeFileManager::format_directory(std::string_view) const { return false; }
bool NativeFileManager::remove_file(std::string_view) const { return false; }
bool NativeFileManager::rename_file(std::string_view, std::string_view) const { return false; }
bool NativeFileManager::list_directory(std::string_view,
                                       const std::vector<std::string>&) const {
    return false;
}
bool NativeFileManager::list_directory_entries(
        std::string_view, std::vector<DirectoryEntry>&) const {
    return false;
}

} // namespace Platform
