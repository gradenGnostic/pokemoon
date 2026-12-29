#include "triaevum/rooted_filesystem_backend.h"
#include <array>
#include <cassert>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <chrono>
#if defined(__ANDROID__) && !defined(__LP64__)
#include <fcntl.h>
#include <unistd.h>
#endif
using namespace triaevum::module;
int main() {
  std::filesystem::path base;
  bool created=false;
  for(unsigned attempt=0;attempt<32&&!created;attempt++){
    base=std::filesystem::temp_directory_path()/
        ("ctr-native-fs-test-"+std::to_string(std::chrono::steady_clock::now().time_since_epoch().count())+"-"+std::to_string(attempt));
    created=std::filesystem::create_directory(base);
  }
  assert(created);
  RootedFilesystemConfigV1 config;
  config.saveRoot = base / "save";
  std::ofstream(base / "outside") << "untouched";
  auto fs = RootedFilesystemBackendV1::Create(config);
  assert(fs);
  FilesystemOpenResultV1 file;
  constexpr auto save = TRIAEVUM_FILESYSTEM_SAVE_V1;
  constexpr unsigned flags = TRIAEVUM_FILESYSTEM_OPEN_READ_V1 |
      TRIAEVUM_FILESYSTEM_OPEN_WRITE_V1 | TRIAEVUM_FILESYSTEM_OPEN_CREATE_V1;
  assert(fs->Open(save, "state", flags, &file) == 0);
  unsigned written = 0;
  const std::array<uint8_t, 4> bytes{1, 3, 5, 7};
  assert(fs->Write(file.handle, 5, bytes, &written) == 0 && written == 4);
  assert(fs->Flush(file.handle) == 0);
  assert(fs->Resize(file.handle, 12) == 0);
  assert(fs->Close(file.handle) == 0);
#if defined(__ANDROID__) && !defined(__LP64__)
  {
    const auto largePath=base/"large-image";
    const int fd=::open(largePath.c_str(),O_CREAT|O_TRUNC|O_RDWR|O_CLOEXEC,0600);
    assert(fd>=0);
    constexpr off64_t offset=off64_t{3}<<30;
    assert(::pwrite64(fd,bytes.data(),bytes.size(),offset)==static_cast<ssize_t>(bytes.size()));
    ::close(fd);
    auto largeConfig=config;largeConfig.contentFiles.emplace("large",largePath);
    auto largeFs=RootedFilesystemBackendV1::Create(std::move(largeConfig));
    FilesystemOpenResultV1 opened;
    assert(largeFs&&largeFs->Open(TRIAEVUM_FILESYSTEM_CONTENT_V1,"large",TRIAEVUM_FILESYSTEM_OPEN_READ_V1,&opened)==0);
    std::array<uint8_t,4> marker{};FilesystemReadResultV1 result;
    assert(largeFs->Read(opened.handle,offset,marker,&result)==0);
    assert(marker==bytes&&result.returnedSize==4&&result.endOfFile);
    assert(largeFs->Close(opened.handle)==0);
    std::cout<<"PASS 32-bit content read at 3 GiB offset\n";
  }
#endif
  assert(fs->CreateDirectory("archive") == 0);
  assert(fs->Open(save, "archive/data", flags, &file) == 0);
  assert(fs->Write(file.handle, 0, bytes, &written) == 0);
  assert(fs->FormatDirectory("archive") != 0); // live files cannot be invalidated
  assert(fs->Close(file.handle) == 0);
  std::vector<RootedDirectoryEntryV1> listing;
  assert(fs->ListDirectory("archive", &listing) == 0 && listing.size() == 1);
  assert(listing[0].name == "data" && listing[0].size == 4);
  assert(fs->FormatDirectory("archive") == 0);
  assert(fs->ListDirectory("archive", &listing) == 0 && listing.empty());
  bool recovered = false;
  for (const auto &entry : std::filesystem::directory_iterator(config.saveRoot)) {
    if (entry.path().filename().string().starts_with("archive.before-format-"))
      recovered = std::filesystem::file_size(entry.path() / "data") == 4;
  }
  assert(recovered);
  assert(fs->Commit() == 0);
  fs.reset();
  fs = RootedFilesystemBackendV1::Create(config);
  assert(fs && fs->Open(save, "state", flags, &file) == 0 && file.size == 12);
  std::array<uint8_t, 4> actual{};
  FilesystemReadResultV1 read;
  assert(fs->Read(file.handle, 5, actual, &read) == 0);
  assert(read.returnedSize == 4 && actual == bytes);
  assert(fs->Close(file.handle) == 0);
  assert(fs->RenameFile("state", "renamed") == 0);
  assert(fs->Open(save, "renamed", flags, &file) == 0 && file.size == 12);
  assert(fs->Read(file.handle, 5, actual, &read) == 0 && actual == bytes);
  assert(fs->Close(file.handle) == 0);
  for (const auto *path : {"../outside", "/tmp/escape", "a/../../outside", "a\\b"})
    assert(fs->Open(save, path, flags, &file) != 0);
  unsigned symlinkChecks=0;
  std::error_code symlinkError;
  std::filesystem::create_symlink(base / "outside", config.saveRoot / "escape",symlinkError);
  if(!symlinkError){assert(fs->Open(save,"escape",flags,&file)!=0);++symlinkChecks;}
  else {
#ifdef _WIN32
    assert(symlinkError==std::errc::function_not_supported||symlinkError==std::errc::permission_denied||symlinkError==std::errc::operation_not_permitted);
    std::cout<<"SKIP file-symlink creation: "<<symlinkError.message()<<'\n';
#else
    assert(!symlinkError);
#endif
  }
  symlinkError.clear();
  std::filesystem::create_directory_symlink(base,config.saveRoot/"escape-dir",symlinkError);
  if(!symlinkError){assert(fs->Open(save,"escape-dir/outside",flags,&file)!=0);++symlinkChecks;}
  else {
#ifdef _WIN32
    assert(symlinkError==std::errc::function_not_supported||symlinkError==std::errc::permission_denied||symlinkError==std::errc::operation_not_permitted);
    std::cout<<"SKIP directory-symlink creation: "<<symlinkError.message()<<'\n';
#else
    assert(!symlinkError);
#endif
  }
  bool removed = false;
  assert(fs->RemoveFile(save, "renamed", &removed) == 0 && removed);
  std::cout << "PASS durable write/reopen/resize/remove/traversal; symlink checks="<<symlinkChecks<<"/2\n";
  std::cout << "Test artifacts retained: " << base << '\n';
}
