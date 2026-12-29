// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00494830(void* arg0, int32_t arg1) __asm__("Auto_00494830");
extern "C" void* Auto_00494830(void* arg0, int32_t arg1) {
uint8_t* o = reinterpret_cast<uint8_t*>(arg0); uint32_t count = *reinterpret_cast<uint32_t*>(o + 0xfc); void* cursor = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(o + 0x104))); void* result = nullptr; uint32_t i = 0; if (count > 0) { while (true) { uint32_t first = *reinterpret_cast<uint32_t*>(cursor); if (first == static_cast<uint32_t>(arg1)) { result = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(cursor) + 0x10); break; } uint32_t stride = *reinterpret_cast<uint32_t*>(o + 0x100); stride &= ~3u; cursor = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(cursor) + 0x10 + stride); ++i; if (i >= count) break; } } return result;
}
