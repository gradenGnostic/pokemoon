// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0016df70(void* arg0, uint8_t arg1);
extern "C" void Auto_0016e07c(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0016e07c");
extern "C" void Auto_0016e07c(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
void* r5 = arg0;
uint32_t sb = arg2;
uint8_t r7 = *(uint8_t*)((uint8_t*)arg1 + 2);
uint32_t r6 = arg3;
uint32_t r8 = 0;
if (arg3 < 16) {
switch (arg3) {
case 0: case 1: r8 = 1; break;
case 2: case 4: case 5: r8 = 2; break;
case 8: case 9: r8 = 3; break;
case 3: case 6: case 12: case 13: r8 = 4; break;
case 10: r8 = 6; break;
case 7: case 14: r8 = 8; break;
case 11: r8 = 12; break;
case 15: r8 = 16; break;
default: r8 = 0; break;
}
} else {
r8 = 0;
}
FUN_0016df70(r5, r7);
uint32_t ip = 0;
uint32_t r4 = 0;
for (; r4 < 12; ++r4) {
uint32_t val = *(uint32_t*)((uint8_t*)r5 + r4 * 112 + 0x160);
if (val == 0) return;
}
uint8_t* r1 = (uint8_t*)r5 + r7;
*(uint8_t*)(r1 + 0x154) = 1;
*(uint32_t*)(uintptr_t)ip = sb;
*(uint8_t*)((uintptr_t)ip + 4) = (uint8_t)r6;
*(uint32_t*)((uintptr_t)ip + 0x40) = r7;
}
