#include "pokemoon/native_filesystem.hpp"

#include <stdexcept>

extern "C" {
void* ctr_native_fs_create(const char* saveRoot, const char* contentImage);
void ctr_native_fs_destroy(void* context);
int ctr_native_fs_open(void* context, unsigned root, const char* path, unsigned flags,
                       uint64_t* handle, uint64_t* size);
int ctr_native_fs_read(void* context, uint64_t handle, uint64_t offset,
                       uint8_t* data, unsigned size, unsigned* count);
int ctr_native_fs_write(void* context, uint64_t handle, uint64_t offset,
                        const uint8_t* data, unsigned size, unsigned* count);
int ctr_native_fs_resize(void* context, uint64_t handle, uint64_t size);
int ctr_native_fs_flush(void* context, uint64_t handle);
int ctr_native_fs_commit(void* context);
int ctr_native_fs_close(void* context, uint64_t handle);
int ctr_native_fs_format(void* context, const char* path);
int ctr_native_fs_mkdir(void* context, const char* path);
int ctr_native_fs_rename(void* context, const char* source, const char* destination);
int ctr_native_fs_remove(void* context, const char* path);
int ctr_native_fs_list(void* context, const char* path,
                       void (*entry)(void*, const char*, unsigned, uint64_t), void* user);
}

namespace Platform {
namespace {
struct ListState {
    std::vector<NativeFileManager::DirectoryEntry>* entries;
};
void list_callback(void* user, const char* name, unsigned directory, uint64_t size) {
    auto* state = static_cast<ListState*>(user);
    if (state == nullptr || state->entries == nullptr || name == nullptr) {
        return;
    }
    state->entries->push_back({name, directory != 0, size});
}
} // namespace

NativeFileManager::~NativeFileManager() {
    shutdown();
}

bool NativeFileManager::initialize(const std::filesystem::path& save_root,
                                   const std::filesystem::path& content_image) {
    shutdown();
    if (save_root.empty()) {
        return false;
    }
    save_root_ = std::filesystem::absolute(save_root).lexically_normal();
    const auto root_string = save_root_.string();
    const auto image_string = content_image.empty()
        ? std::string() : std::filesystem::absolute(content_image).lexically_normal().string();
    context_ = ctr_native_fs_create(root_string.c_str(),
                                    image_string.empty() ? nullptr : image_string.c_str());
    return context_ != nullptr;
}

bool NativeFileManager::available() const {
    return context_ != nullptr;
}

void NativeFileManager::shutdown() {
    if (context_ != nullptr) {
        ctr_native_fs_destroy(context_);
        context_ = nullptr;
    }
}

bool NativeFileManager::open_file(std::uint32_t root, std::string_view path,
                                  std::uint32_t flags, std::uint64_t& handle,
                                  std::uint64_t& size) const {
    if (context_ == nullptr) return false;
    const std::string owned(path);
    return ctr_native_fs_open(context_, root, owned.c_str(), flags, &handle, &size) == 0;
}

bool NativeFileManager::read_file(std::uint64_t handle, std::uint64_t offset,
                                  std::uint8_t* data, std::uint32_t size,
                                  std::uint32_t& count) const {
    if (context_ == nullptr) return false;
    unsigned returned = 0;
    const int status = ctr_native_fs_read(context_, handle, offset, data, size, &returned);
    count = returned;
    return status == 0;
}

bool NativeFileManager::write_file(std::uint64_t handle, std::uint64_t offset,
                                   const std::uint8_t* data, std::uint32_t size,
                                   std::uint32_t& count) const {
    if (context_ == nullptr) return false;
    unsigned written = 0;
    const int status = ctr_native_fs_write(context_, handle, offset, data, size, &written);
    count = written;
    return status == 0;
}

bool NativeFileManager::resize_file(std::uint64_t handle, std::uint64_t size) const {
    return context_ != nullptr && ctr_native_fs_resize(context_, handle, size) == 0;
}

bool NativeFileManager::flush_file(std::uint64_t handle) const {
    return context_ != nullptr && ctr_native_fs_flush(context_, handle) == 0;
}

bool NativeFileManager::commit() const {
    return context_ != nullptr && ctr_native_fs_commit(context_) == 0;
}

bool NativeFileManager::close_file(std::uint64_t handle) const {
    return context_ != nullptr && ctr_native_fs_close(context_, handle) == 0;
}

bool NativeFileManager::create_directory(std::string_view path) const {
    if (context_ == nullptr) return false;
    const std::string owned(path);
    return ctr_native_fs_mkdir(context_, owned.c_str()) == 0;
}

bool NativeFileManager::format_directory(std::string_view path) const {
    if (context_ == nullptr) return false;
    const std::string owned(path);
    return ctr_native_fs_format(context_, owned.c_str()) == 0;
}

bool NativeFileManager::remove_file(std::string_view path) const {
    if (context_ == nullptr) return false;
    const std::string owned(path);
    return ctr_native_fs_remove(context_, owned.c_str()) == 0;
}

bool NativeFileManager::rename_file(std::string_view source,
                                    std::string_view destination) const {
    if (context_ == nullptr) return false;
    const std::string from(source);
    const std::string to(destination);
    return ctr_native_fs_rename(context_, from.c_str(), to.c_str()) == 0;
}

bool NativeFileManager::list_directory(std::string_view path,
                                       const std::vector<std::string>&) const {
    std::vector<DirectoryEntry> entries;
    return list_directory_entries(path, entries);
}

bool NativeFileManager::list_directory_entries(std::string_view path,
                                               std::vector<DirectoryEntry>& entries) const {
    if (context_ == nullptr) return false;
    const std::string owned(path);
    entries.clear();
    ListState state{&entries};
    return ctr_native_fs_list(context_, owned.c_str(), &list_callback, &state) == 0;
}

} // namespace Platform
