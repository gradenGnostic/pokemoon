#include "pokemoon/native_filesystem.hpp"

#include <array>
#include <cassert>
#include <chrono>
#include <filesystem>
#include <fstream>
#include <iostream>

int main() {
    using namespace Platform;
    std::filesystem::path base;
    bool created = false;
    for (unsigned attempt = 0; attempt < 32 && !created; ++attempt) {
        base = std::filesystem::temp_directory_path() /
            ("pokemoon-native-fs-test-" +
             std::to_string(std::chrono::steady_clock::now().time_since_epoch().count()) +
             "-" + std::to_string(attempt));
        created = std::filesystem::create_directory(base);
    }
    assert(created);
    std::ofstream(base / "outside") << "untouched";
    NativeFileManager files;
    assert(files.initialize(base / "save"));
    assert(files.available());
    constexpr std::uint32_t saveRoot = 2;
    constexpr std::uint32_t readWriteCreate = 1 | 2 | 4;
    std::uint64_t handle = 0;
    std::uint64_t size = 0;
    assert(files.open_file(saveRoot, "state", readWriteCreate, handle, size));
    assert(size == 0);
    const std::array<std::uint8_t, 4> bytes{1, 3, 5, 7};
    std::uint32_t count = 0;
    assert(files.write_file(handle, 5, bytes.data(), 4, count) && count == 4);
    assert(files.flush_file(handle));
    assert(files.resize_file(handle, 12));
    assert(files.close_file(handle));
    assert(files.create_directory("archive"));
    std::vector<NativeFileManager::DirectoryEntry> entries;
    assert(files.list_directory_entries("archive", entries));
    assert(files.rename_file("state", "renamed"));
    std::uint64_t reopened = 0;
    assert(files.open_file(saveRoot, "renamed", readWriteCreate, reopened, size));
    assert(size == 12);
    std::array<std::uint8_t, 4> actual{};
    assert(files.read_file(reopened, 5, actual.data(), 4, count));
    assert(count == 4 && actual == bytes);
    assert(files.close_file(reopened));
    std::uint64_t escaped = 0;
    assert(!files.open_file(saveRoot, "../outside", readWriteCreate, escaped, size));
    assert(files.commit());
    files.shutdown();
    assert(!files.available());
    std::cout << "PASS NativeFileManager wrapper durable write/read/rename/traversal; artifacts "
              << base << '\n';
}
