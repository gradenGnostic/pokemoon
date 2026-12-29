// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_004456bc;
void FUN_0x445238(void*, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_00445624(void* arg0) __asm__("Auto_00445624");
extern "C" void Auto_00445624(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)(self + 8) = 0u;
*(uint32_t*)(self + 0xc) = 0u;
*(uint32_t*)(self + 0x10) = 0u;
*(uint32_t*)(self + 0x14) = 0u;
*(uint32_t*)(self + 0x18) = 0u;
*(uint32_t*)(self + 0x1c) = 0u;
*(uint32_t*)(self + 0x20) = 0u;
*(uint32_t*)(self + 4) = 4u;
uint32_t one = 1u;
for (uint32_t i = 0; i < 6u; ++i) {
*(uint8_t*)(self + 8 + i) = (uint8_t)i;
uint32_t bit = one << i;
uint32_t f = *(uint32_t*)(self + 4);
f |= bit << 4;
*(uint32_t*)(self + 4) = f;
}
for (uint32_t i = 0; i < 6u; ++i) {
*(uint8_t*)(self + 0xe + i) = (uint8_t)(i + 6u);
uint32_t bit = one << (i + 6u);
uint32_t f = *(uint32_t*)(self + 4);
f |= bit << 4;
*(uint32_t*)(self + 4) = f;
}
for (uint32_t i = 0; i < 2u; ++i) {
uint32_t idx = (uint32_t)g_004456bc[i];
FUN_0x445238(self, 0u, i, idx);
uint32_t f = *(uint32_t*)(self + 4);
uint32_t bit = one << idx;
if (bit & (f >> 4)) {
uint32_t t = (bit << 20) >> 20;
f ^= t << 4;
*(uint32_t*)(self + 4) = f;
}
}
*(uint32_t*)(self + 0x16) = 0xFFFFFFFFu;
*(uint8_t*)(self + 0x1a) = 0xFFu;
}
