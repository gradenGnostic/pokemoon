// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_002a6f04(uint8_t* arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint32_t Auto_002a7184(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_002a7184");
extern "C" uint32_t Auto_002a7184(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint32_t v = *(uint32_t *)(arg0 + 8);
uint32_t w;
v = (v & ~0x70u) | ((arg1 << 4) & 0x70u);
w = (arg2 << 7) & 0x80u;
v = (v & ~0x80u) | w;
*(uint32_t *)(arg0 + 8) = v;
return FUN_002a6f04(arg0, v, w);
}
