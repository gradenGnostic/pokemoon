// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_004aabac(void*);
uint32_t sub_00357778(void);
void sub_004715e4(void*, uint32_t, uint32_t);
extern uint32_t DAT_0044900c;
extern "C" uint32_t Auto_00448fa0(void* arg0) __asm__("Auto_00448fa0");
extern "C" uint32_t Auto_00448fa0(void* arg0) {
uint8_t* self = (uint8_t*)arg0; uint8_t b = self[0x248]; if (b == 0x54 && sub_004aabac(self) != 0) { uint32_t x = *(uint32_t*)(self + 0x210); uint32_t c = DAT_0044900c; uint32_t c0 = c & 0xFFFFu; uint32_t c1 = c >> 16; uint32_t x0 = x & 0xFFFFu; uint32_t x1 = x >> 16; uint32_t a = c1 * x0; uint32_t bb = c0 * x1; uint32_t mid = a + bb; uint32_t mid_carry = (mid < a) ? 1u : 0u; uint32_t mid_low = mid & 0xFFFFu; uint32_t term = (mid_low << 16) + c0 * x0; uint32_t low_carry = (term < (c0 * x0)) ? 1u : 0u; uint32_t H = c1 * x1 + (mid >> 16) + (mid_carry << 16) + low_carry; return H >> 4; } uint8_t buf[48]; uint32_t r = sub_00357778(); sub_004715e4(buf, r, b); return *(uint16_t*)(buf + 0x2c);
}
