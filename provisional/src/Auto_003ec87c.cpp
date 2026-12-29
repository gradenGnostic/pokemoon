// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_003ed2c8(void*, void*, uint32_t, void*, uint32_t, uint32_t, uint32_t, uint32_t);
void sub_003ec370(void*, int32_t);
extern "C" uint32_t* Auto_003ec87c(uint32_t* arg0, int32_t* arg1, int32_t arg2) __asm__("Auto_003ec87c");
extern "C" uint32_t* Auto_003ec87c(uint32_t* arg0, int32_t* arg1, int32_t arg2) {
uint8_t stack[0x10];
uint8_t* sp = stack;
*(uint32_t*)sp = 2;
*(uint32_t*)(sp + 4) = 5;
*(uint32_t*)(sp + 8) = 0;
*(uint32_t*)(sp + 0x0c) = 2;
void* allocated = sub_003ed2c8(arg0, arg1, 0xc500, (void*)(uintptr_t)0x003EC904U, 2, 5, 0, 2);
void* r4 = allocated;
*(uint32_t*)r4 = *(const uint32_t*)(uintptr_t)0x003EC90CU;
*(uint8_t*)((uint8_t*)r4 + 0x26) = 0;
*(uint32_t*)((uint8_t*)r4 + 0x28) = (uint32_t)-1;
*(uint32_t*)((uint8_t*)r4 + 0x2c) = (uint32_t)-1;
uint8_t* r0p = (uint8_t*)r4 + 0x30;
float s0 = *(const float*)(uintptr_t)0x003EC910U;
*(float*)r0p = s0;
*(float*)(r0p + 4) = s0;
*(float*)(r0p + 8) = s0;
*(float*)((uint8_t*)r4 + 0x3c) = s0;
*(float*)((uint8_t*)r4 + 0x40) = s0;
*(float*)((uint8_t*)r4 + 0x44) = s0;
sub_003ec370(r4, arg2);
return (uint32_t*)r4;
}
