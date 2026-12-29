// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001074bc(void*, void*, void*);
void FUN_00340444(void*, void*);
extern "C" void Auto_00355ea0(void* arg0, void* arg1, void* arg2, void* arg3, float arg4) __asm__("Auto_00355ea0");
extern "C" void Auto_00355ea0(void* arg0, void* arg1, void* arg2, void* arg3, float arg4) {
if (*(void**)((uintptr_t)arg0 + 0x24) == 0) {
FUN_001074bc((void*)0, (void*)0, (void*)0);
}
uint8_t stk[0x34];
*(uint32_t*)(stk + 0) = 0;
*(uint32_t*)(stk + 4) = 0xFFFFFFFFu;
*(uint32_t*)(stk + 8) = 0xFFFFFFFFu;
stk[12] = 0xFF;
*(uint32_t*)(stk + 16) = 0;
*(float*)(stk + 20) = 0.0f;
stk[24] = 0x10;
*(uint32_t*)(stk + 28) = 0;
*(float*)(stk + 32) = 0.0f;
*(uint32_t*)(stk + 36) = 0;
*(uint32_t*)(stk + 40) = 0;
*(uint32_t*)(stk + 44) = 0;
*(uint32_t*)(stk + 48) = 0;
*(void**)(stk + 0) = *(void**)((uintptr_t)arg0 + 0x28);
*(void**)(stk + 4) = *(void**)((uintptr_t)arg0 + 0x2c);
*(void**)(stk + 8) = arg1;
stk[12] = 0xFF;
*(void**)(stk + 16) = arg2;
*(float*)(stk + 20) = arg4;
stk[24] = 0x10;
*(void**)(stk + 28) = arg3;
*(float*)(stk + 32) = arg4;
FUN_00340444(*(void**)((uintptr_t)arg0 + 0x24), (void*)stk);
}
