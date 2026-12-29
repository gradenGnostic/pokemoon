// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_001CFD48;
extern void* PTR_001CFD4C;
void FUN_001b9e24(void*, void*);
extern "C" void Auto_001cfd04(void* arg0) __asm__("Auto_001cfd04");
extern "C" void Auto_001cfd04(void* arg0) {
void* base = arg0; void* r0 = PTR_001CFD48; void* ip = PTR_001CFD4C; uint32_t w0 = *(uint32_t*)((uint8_t*)r0 + 0xF0); uint32_t w1 = *(uint32_t*)((uint8_t*)r0 + 0xF4); uintptr_t stackVals[4]; stackVals[0] = (uintptr_t)ip; stackVals[1] = w0; stackVals[2] = w1; stackVals[3] = (uintptr_t)0x001CFD50; FUN_001b9e24(base, (void*)stackVals); *(int32_t*)((uint8_t*)base + 0x1D8) = 1;
}
