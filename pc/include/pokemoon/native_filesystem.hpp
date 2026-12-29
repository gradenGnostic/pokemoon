#ifndef POKEMOON_PC_NATIVE_FILESYSTEM_HPP
#define POKEMOON_PC_NATIVE_FILESYSTEM_HPP

#include <cstdint>
#include <filesystem>
#include <string>
#include <string_view>
#include <vector>

namespace Platform {

// C++ ownership wrapper for the rooted CTR filesystem bridge imported from
// Nebby/TriAevum.  Save writes are confined to save_root; content files are
// read-only mappings supplied at initialization.
class NativeFileManager {
public:
    NativeFileManager() = default;
    ~NativeFileManager();
    NativeFileManager(const NativeFileManager&) = delete;
    NativeFileManager& operator=(const NativeFileManager&) = delete;

    bool initialize(const std::filesystem::path& save_root,
                    const std::filesystem::path& content_image = {});
    bool available() const;
    void shutdown();

    bool open_file(std::uint32_t root, std::string_view path, std::uint32_t flags,
                   std::uint64_t& handle, std::uint64_t& size) const;
    bool read_file(std::uint64_t handle, std::uint64_t offset,
                   std::uint8_t* data, std::uint32_t size, std::uint32_t& count) const;
    bool write_file(std::uint64_t handle, std::uint64_t offset,
                    const std::uint8_t* data, std::uint32_t size, std::uint32_t& count) const;
    bool resize_file(std::uint64_t handle, std::uint64_t size) const;
    bool flush_file(std::uint64_t handle) const;
    bool commit() const;
    bool close_file(std::uint64_t handle) const;
    bool create_directory(std::string_view path) const;
    bool format_directory(std::string_view path) const;
    bool remove_file(std::string_view path) const;
    bool rename_file(std::string_view source, std::string_view destination) const;
    bool list_directory(std::string_view path,
                        const std::vector<std::string>& ignored = {}) const;

    struct DirectoryEntry {
        std::string name;
        bool directory = false;
        std::uint64_t size = 0;
    };
    bool list_directory_entries(std::string_view path,
                                std::vector<DirectoryEntry>& entries) const;

    const std::filesystem::path& save_root() const { return save_root_; }

private:
    void* context_ = nullptr;
    std::filesystem::path save_root_;
};

} // namespace Platform

#endif
