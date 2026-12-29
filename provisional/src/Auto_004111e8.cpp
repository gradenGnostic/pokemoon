// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004111e8(uint8_t* arg0, uint32_t arg1, float arg2) __asm__("Auto_004111e8");
extern "C" void Auto_004111e8(uint8_t* arg0, uint32_t arg1, float arg2) {
uint8_t* base = *(uint8_t**)arg0;
uint32_t idx = arg1;
if (idx >= 3u) {
    /* out-of-range path observed in assembly; store still occurs */
}
*(float*)(base + idx * 0x80u + 0xACu) = arg2;
}
