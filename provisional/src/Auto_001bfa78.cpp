// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001853a0(void);
void FUN_00248540(void*, int32_t);
extern "C" void Auto_001bfa78(void* arg0, int32_t arg1, void* arg2) __asm__("Auto_001bfa78");
extern "C" void Auto_001bfa78(void* arg0, int32_t arg1, void* arg2) {
void* r4 = arg0;
int32_t r5 = arg1;
void* r2 = arg2;
void* vt = *(void**)r2;
void* fn = *(void**)((uint8_t*)vt + 8);
int32_t r0 = ((int32_t(*)(void*))fn)(r2);
void* r6 = (void*)*(uintptr_t*)0x001BFAE0;
if (r0 == 2) {
    *(uint32_t*)r4 = *(uint32_t*)((uint8_t*)r6 + 0x38);
    *(uint32_t*)((uint8_t*)r4 + 4) = *(uint32_t*)((uint8_t*)r6 + 0x3c);
    return;
}
if (r0 != 3) {
    *(uint32_t*)r4 = *(uint32_t*)((uint8_t*)r6 + 0x88);
    *(uint32_t*)((uint8_t*)r4 + 4) = *(uint32_t*)((uint8_t*)r6 + 0x8c);
    return;
}
void* a = FUN_001853a0();
FUN_00248540((uint8_t*)a + 4, r5);
void* b = FUN_001853a0();
FUN_00248540((uint8_t*)b + 0x48, r5);
*(uint32_t*)r4 = *(uint32_t*)((uint8_t*)r6 + 0x38);
*(uint32_t*)((uint8_t*)r4 + 4) = *(uint32_t*)((uint8_t*)r6 + 0x3c);
}
