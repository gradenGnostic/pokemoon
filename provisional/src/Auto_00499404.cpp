// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint16_t* Auto_00499404(void* arg0, uint32_t arg1) __asm__("Auto_00499404");
extern "C" uint16_t* Auto_00499404(void* arg0, uint32_t arg1) {
uint8_t* o = reinterpret_cast<uint8_t*>(arg0); uint32_t off = *reinterpret_cast<uint32_t*>(o + 4); uint32_t count = *reinterpret_cast<uint32_t*>(o + 0xc); if (off == 0) return nullptr; uint32_t* arr = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(o + 0x10))); for (uint32_t i = 0; i < count; ++i) { uint32_t elem = arr[i]; uint16_t* ptr = reinterpret_cast<uint16_t*>(static_cast<uintptr_t>(elem + off)); if (*ptr == static_cast<uint16_t>(arg1)) return ptr; } return nullptr;
}
