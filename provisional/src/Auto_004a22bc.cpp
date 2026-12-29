// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004a283c(uint32_t arg0);
extern "C" uint32_t Auto_004a22bc(uint32_t arg0, uint8_t* arg1) __asm__("Auto_004a22bc");
extern "C" uint32_t Auto_004a22bc(uint32_t arg0, uint8_t* arg1) {
uint32_t n = FUN_004a283c(arg0);
uint8_t *base = (uint8_t*)(uintptr_t)arg0;
uint8_t *p = arg1 + n;
*p = *(base + 0x14);
p = arg1 + n + 1;
*p = *(base + 0x18);
uint32_t v2 = (uint32_t)*(base + 0x1c) | ((uint32_t)*(base + 0x1d) << 8) | ((uint32_t)*(base + 0x1e) << 16) | ((uint32_t)*(base + 0x1f) << 24);
uint32_t v3 = (uint32_t)*(base + 0x20) | ((uint32_t)*(base + 0x21) << 8) | ((uint32_t)*(base + 0x22) << 16) | ((uint32_t)*(base + 0x23) << 24);
uint32_t v = ((v2 << 8) - 0x100) | (v3 - 1);
uint8_t *q = arg1 + n + 2;
q[0] = (uint8_t)(v >> 24);
q[1] = (uint8_t)(v >> 16);
q[2] = (uint8_t)(v >> 8);
q[3] = (uint8_t)v;
return n + 6;
}
