// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t FUN_003ece74(void*, uint32_t);
extern "C" uint32_t FUN_003ecdbc(void*, uint32_t);
extern "C" void FUN_003ecb1c(void*);
extern "C" void Auto_003ec968(uint8_t* arg0, int32_t* arg1) __asm__("Auto_003ec968");
extern "C" void Auto_003ec968(uint8_t* arg0, int32_t* arg1) {
uint8_t* r4 = arg0;
uint32_t r0 = FUN_003ece74(r4, (uint32_t)*arg1);
uint32_t* p1 = *(uint32_t**)(r4 + 0x1C);
*p1 = r0;
uint32_t r0b = FUN_003ecdbc(r4, r0);
uint32_t* p2 = *(uint32_t**)(r4 + 0x18);
*p2 = r0b;
*(uint8_t*)(r4 + 0x26) = 0;
*(float*)(r4 + 0x28) = *(float*)(void*)(uintptr_t)0x003EC9BC;
FUN_003ecb1c(r4);
uint32_t* p3 = (uint32_t*)(r4 + 0x2C);
p3[0] = 1;
p3[1] = 0;
}
