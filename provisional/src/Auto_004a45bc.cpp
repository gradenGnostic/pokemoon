// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004a45bc(uint32_t* arg0, uint32_t* arg1, int32_t arg2) __asm__("Auto_004a45bc");
extern "C" void Auto_004a45bc(uint32_t* arg0, uint32_t* arg1, int32_t arg2) {
uint8_t* base = reinterpret_cast<uint8_t*>(*arg1) + (uint32_t)arg2 * 128u;
arg0[0] = *reinterpret_cast<uint32_t*>(base + 0xb0);
arg0[1] = *reinterpret_cast<uint32_t*>(base + 0xb4);
}
