// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_004a3220(uint32_t);
void* FUN_00107374(uint32_t);
void FUN_0033f38c(void*, void*);
void FUN_0033fcc0(void*, void*);
extern "C" void Auto_003872f0(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_003872f0");
extern "C" void Auto_003872f0(void* arg0, uint32_t arg1, uint32_t arg2) {
void* p = arg0;
uint32_t a1 = arg1;
uint32_t a2 = arg2;
void* r6 = FUN_004a3220(a1);
*(uint32_t*)((uint8_t*)p + 0x14) = a2;
void* r0 = FUN_00107374(5u);
void** vt = *(void***)r0;
void* r4 = ((void*(*)(void*))vt[13])(r0);
uint8_t stk[64];
stk[0x18] = 0;
stk[0x19] = 0;
stk[0x1a] = 1;
stk[8] = 0x10;
*(void**)(stk + 0x0c) = r4;
*(uint32_t*)stk = 0;
stk[0x10] = (uint8_t)0xff;
*(uint32_t*)(stk + 0x1c) = 0;
*(uint32_t*)(stk + 0x20) = 0;
*(uint32_t*)(stk + 4) = 0x72;
*(void**)(stk + 0x24) = r4;
*(uint32_t*)(stk + 0x28) = 0;
*(void**)(stk + 0x14) = r4;
FUN_0033f38c(r6, stk);
stk[0x0c] = (uint8_t)0xff;
stk[0x0d] = 0x10;
*(uint32_t*)(stk + 0x38) = 0;
*(uint32_t*)stk = 0;
*(uint32_t*)(stk + 0x18) = 0;
*(uint32_t*)(stk + 0x30) = 0;
*(uint32_t*)(stk + 0x34) = 0;
*(void**)(stk + 0x10) = (void*)((uint8_t*)p + 0x18);
*(uint32_t*)(stk + 0x14) = 0;
stk[0x2c] = 0;
*(void**)(stk + 0x1c) = r4;
*(uint32_t*)(stk + 0x20) = 0x80;
*(uint32_t*)(stk + 4) = 0x72;
*(uint32_t*)(stk + 8) = 0;
*(void**)(stk + 0x24) = r4;
*(void**)(stk + 0x28) = r4;
FUN_0033fcc0(r6, stk);
}
