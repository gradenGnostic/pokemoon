// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_003010b4(const uint8_t*, const uint8_t*);
extern "C" void* Auto_004855a8(void* arg0, uint8_t* arg1) __asm__("Auto_004855a8");
extern "C" void* Auto_004855a8(void* arg0, uint8_t* arg1) {
uint8_t* self = static_cast<uint8_t*>(arg0); void* hdr = *reinterpret_cast<void**>(self + 0x7c); if (hdr == nullptr) return nullptr; uint8_t* entries = static_cast<uint8_t*>(hdr) + 0xc; uint32_t count = *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(hdr) + 8); uint32_t index = 0; while (index < count) { int32_t off = *reinterpret_cast<int32_t*>(entries); uint8_t* strptr = off ? entries + off : nullptr; if (FUN_003010b4(arg1, strptr) == 0) return entries; hdr = *reinterpret_cast<void**>(self + 0x7c); ++index; entries += 0xc; count = *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(hdr) + 8); } return nullptr;
}
