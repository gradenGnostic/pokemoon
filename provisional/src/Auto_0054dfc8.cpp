// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001b9e64(void*, uint32_t, void*);
void* FUN_001e82f0(void*, uint32_t);
void* FUN_00220138(void*);
void* FUN_00236f28(void*);
void* FUN_00554ff8(void*, uint32_t);
void* FUN_005559c0(void*, uint32_t);
void* FUN_00240c5c(void*, void*);
extern "C" void Auto_0054dfc8(uint32_t* arg0) __asm__("Auto_0054dfc8");
extern "C" void Auto_0054dfc8(uint32_t* arg0) {
uint32_t __stk;
uint8_t* r0 = (uint8_t*)FUN_001b9e64(arg0, 2, &__stk);
*(uint32_t*)r0 = *(const uint32_t*)(uintptr_t)0x0054E09CULL;
*(uint32_t*)(r0 + 0x68) = 0;
*(uint32_t*)(r0 + 0x6C) = 0;
*(uint32_t*)(r0 + 0x70) = 0;
*(uint8_t*)(r0 + 0x74) = 1;
*(uint32_t*)(r0 + 0x78) = 0;
*(uint32_t*)(r0 + 0x7C) = 0;
*(uint32_t*)(r0 + 0x80) = 0;
*(uint32_t*)(r0 + 0x84) = 0;
*(uint32_t*)(r0 + 0x88) = 0;
*(uint32_t*)(r0 + 0x8C) = 0;
r0 = (uint8_t*)FUN_00220138((uint8_t*)FUN_001e82f0(r0 + 0x90, 0) + 0x78) - 0x108;
*(uint32_t*)(r0 + 0x18C) = 0;
*(uint32_t*)(r0 + 0x190) = *(const uint32_t*)(uintptr_t)0x0054E0A0ULL;
*(uint8_t*)(r0 + 0x194) = 0;
uint8_t* p = (uint8_t*)FUN_00236f28(r0 + 0x19C);
p = (uint8_t*)FUN_00554ff8(p + 0x8, 0);
p = (uint8_t*)FUN_00554ff8(p + 0xC, 0);
p = (uint8_t*)FUN_005559c0(p + 0xC, 0);
*(uint32_t*)(p + 0x0C) = 0;
*(uint32_t*)(p - 0x2C) = *(const uint32_t*)(uintptr_t)0x0054E0A4ULL;
uint8_t* q = p - 0x2C;
*(uint32_t*)(q + 0x3C) = 0;
uint8_t* r1 = q - 0x190 + 0x1D0;
uint8_t sp_byte = 1;
r1 = (uint8_t*)FUN_00240c5c(r1, &sp_byte) - 0x1D0;
*(uint32_t*)(r1 + 0x1DC) = 0;
}
