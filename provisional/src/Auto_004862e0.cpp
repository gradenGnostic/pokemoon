// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004893f4(void*, uint32_t, uint32_t*);
extern "C" uint32_t Auto_004862e0(void* arg0, uint32_t arg1, uint32_t* arg2) __asm__("Auto_004862e0");
extern "C" uint32_t Auto_004862e0(void* arg0, uint32_t arg1, uint32_t* arg2) {
uint8_t* self = static_cast<uint8_t*>(arg0); void* f4 = *reinterpret_cast<void**>(self + 4); uint32_t result = FUN_004893f4(f4, arg1, arg2); void* f8 = *reinterpret_cast<void**>(self + 8); if (f8) { uint8_t* bp = static_cast<uint8_t*>(f8); if (*(bp + 4)) { void* vt = *reinterpret_cast<void**>(bp); void* fn = *reinterpret_cast<void**>(static_cast<uint8_t*>(vt) + 0x28); result |= reinterpret_cast<uint32_t (*)(void*, uint32_t, uint32_t*)>(fn)(f8, arg1, arg2); } } return result;
}
