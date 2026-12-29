// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_00314b34(uint32_t, uint32_t);
void sub_0033fe48(uint32_t, void*);
extern "C" void Auto_003152c0(int32_t arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_003152c0");
extern "C" void Auto_003152c0(int32_t arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* thisp = (uint8_t*)arg0; uint16_t c0 = *(const uint16_t*)(thisp + 4); uint8_t c1 = *(const uint8_t*)(thisp + 6); if (!(c0 == (uint16_t)arg1 && c1 == (uint8_t)arg2)) { uint32_t stk[16]; for (uint32_t i = 0; i < 16; ++i) stk[i] = 0; stk[0] = *(const uint32_t*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x0031537C; stk[1] = 0xFFFFFFFFu; stk[2] = 0xFFFFFFFFu; stk[3] = 0x000010FFu; stk[5] = 0x40u; stk[7] = 4u; stk[4] = *(const uint32_t*)(thisp + 8); stk[2] = sub_00314b34((uint32_t)arg1, (uint32_t)arg2); uint32_t g2ptr = *(const uint32_t*)(uintptr_t)0x00315380; uint32_t g2 = *(const uint32_t*)(uintptr_t)g2ptr; sub_0033fe48(g2, (void*)stk); *(uint16_t*)(thisp + 4) = (uint16_t)arg1; *(uint8_t*)(thisp + 6) = (uint8_t)arg2; }
}
