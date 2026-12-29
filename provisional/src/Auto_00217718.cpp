// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void*);
void* FUN_00245a60(void);
void FUN_00242d9c(void*,uint16_t,int32_t);
int32_t FUN_0024310c(void*,int32_t*);
void FUN_00242d80(void*,int32_t);
void FUN_002343fc(void*,void*,int32_t);
void FUN_0017944c(void*,void*);
int32_t FUN_004843bc(void*,int32_t);
void* FUN_001a0ecc(void*,void*,void*);
void FUN_00238b34(void*);
extern "C" uint32_t Auto_00217718(int32_t arg0, int32_t* arg1, uint32_t* arg2, char* arg3) __asm__("Auto_00217718");
extern "C" uint32_t Auto_00217718(int32_t arg0, int32_t* arg1, uint32_t* arg2, char* arg3) {
uint8_t stk[0x44]; void* sp = stk; FUN_002389c4(sp); void* r4 = (uint8_t*)FUN_00245a60() + 0x50; ((void (*)(void*))(*(void***)r4)[2])((void*)r4); FUN_00242d9c(sp, *(uint16_t*)((uint8_t*)arg0 + 0x20), 1); if (FUN_0024310c(sp, arg1)) { FUN_00242d80(sp, 0x2a); FUN_002343fc(sp, (void*)arg2, 4); FUN_0017944c(sp, (void*)arg3); *(uint32_t*)(*(uint32_t*)0x00217864 + 0xa4) = *(uint32_t*)0x00217860; int cond = *(uint8_t*)((uint8_t*)arg0 + 0x34) && FUN_004843bc((void*)arg0, 0x10); if (cond) ((void (*)(void*))(*(void***)r4)[3])((void*)r4); void* r = FUN_001a0ecc((void*)arg0, (void*)arg1, sp); if (!cond) ((void (*)(void*))(*(void***)r4)[3])((void*)r4); FUN_00238b34(sp); return (uint32_t)(uintptr_t)r; } ((void (*)(void*))(*(void***)r4)[3])((void*)r4); FUN_00238b34(sp); return 0;
}
