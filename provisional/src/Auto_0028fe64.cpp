// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0029971c(uint8_t* arg0, uint32_t arg1);
extern "C" void Auto_0028fe64(uint8_t* arg0, float arg1) __asm__("Auto_0028fe64");
extern "C" void Auto_0028fe64(uint8_t* arg0, float arg1) {
*(float*)(arg0 + 0x50) = *(float*)(arg0 + 0x50) + (*(float*)(arg0 + 0x5c) * arg1);
*(float*)(arg0 + 0x48) = *(float*)(arg0 + 0x48) + (*(float*)(arg0 + 0x54) * arg1);
*(float*)(arg0 + 0x4c) = *(float*)(arg0 + 0x4c) + (*(float*)(arg0 + 0x58) * arg1);
FUN_0029971c(arg0, 1);
}
