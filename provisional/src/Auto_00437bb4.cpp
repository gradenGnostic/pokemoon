// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_00437c40;
void sub_00108a70(uint32_t arg0, uint32_t arg1);
uint32_t sub_003ed8d8(void);
uint32_t sub_003eda1c(uint32_t arg0, uint32_t arg1);
extern "C" void* Auto_00437bb4(void* arg0) __asm__("Auto_00437bb4");
extern "C" void* Auto_00437bb4(void* arg0) {
void* self = arg0;
*(void**)self = g_00437c40;
uint8_t* vt = *(uint8_t**)self;
uint32_t (*fn8)(void*) = *(uint32_t (**)(void*))(vt + 8);
uint32_t r5 = fn8(self);
vt = *(uint8_t**)self;
uint32_t (*fnc)(void*) = *(uint32_t (**)(void*))(vt + 12);
uint32_t r1 = fnc(self);
sub_00108a70(r5, r1);
uint32_t v = *(uint32_t*)((uint8_t*)self + 4);
v = (v & ~0xFu) | 1u;
*(uint32_t*)((uint8_t*)self + 4) = v;
uint32_t t = sub_003ed8d8();
uint32_t r0 = sub_003eda1c(t, 0u);
uint32_t cur = *(uint32_t*)((uint8_t*)self + 4);
r0 = ((r0 << 4) & 0xF0u) | (cur & ~0xF0u);
r0 = r0 & ~0x10000u;
r0 = r0 & ~0xFF00u;
r0 = (r0 << 14) >> 14;
r0 = r0 | 0x20000u;
*(uint32_t*)((uint8_t*)self + 4) = r0;
return self;
}
