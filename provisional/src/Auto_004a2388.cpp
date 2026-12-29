// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004a283c(uint8_t* arg0);
extern "C" uint8_t* Auto_004a2388(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_004a2388");
extern "C" uint8_t* Auto_004a2388(uint8_t* arg0, uint8_t* arg1) {
uint32_t n = FUN_004a283c(arg0);
arg1[n] = *(uint8_t*)(arg0 + 0x14);
arg1[n + 1] = *(uint8_t*)(arg0 + 0x18);
{
    uint8_t* out = arg1 + n + 2;
    uint16_t v;
    v = *(uint16_t*)(arg0 + 0x1a);
    out[0] = (uint8_t)((v >> 8) & (uint32_t)0xff);
    out[1] = (uint8_t)(v & (uint32_t)0xff);
    v = *(uint16_t*)(arg0 + 0x1c);
    out[2] = (uint8_t)((v >> 8) & (uint32_t)0xff);
    out[3] = (uint8_t)(v & (uint32_t)0xff);
    v = *(uint16_t*)(arg0 + 0x1e);
    out[4] = (uint8_t)((v >> 8) & (uint32_t)0xff);
    out[5] = (uint8_t)(v & (uint32_t)0xff);
    v = *(uint16_t*)(arg0 + 0x20);
    out[6] = (uint8_t)((v >> 8) & (uint32_t)0xff);
    out[7] = (uint8_t)(v & (uint32_t)0xff);
    out[8] = *(uint8_t*)(arg0 + 0x22);
    out[9] = *(uint8_t*)(arg0 + 0x23);
    return arg1 + n + 12;
}
}
