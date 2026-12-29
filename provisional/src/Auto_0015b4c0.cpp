// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0x0033d37c(uint8_t*);
void FUN_0x003e6c40(uint32_t);
void FUN_0x0015b690(uint8_t*, uint8_t);
extern "C" bool Auto_0015b4c0(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_0015b4c0");
extern "C" bool Auto_0015b4c0(uint8_t* arg0, uint8_t* arg1) {
uint8_t* obj = *reinterpret_cast<uint8_t* const*>(arg0); if (FUN_0x0033d37c(obj) == 0u) return false; uint8_t value = obj[0x442]; arg0[0xe] = value; arg1[0] = value; FUN_0x003e6c40(2u); FUN_0x0015b690(arg0, arg1[0]); arg0[0x42c] = 0u; return true;
}
