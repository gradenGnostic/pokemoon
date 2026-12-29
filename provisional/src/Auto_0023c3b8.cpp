// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0023345c(void*, void*);
int32_t FUN_00588cac(void*);
void FUN_00233580(void*);
int32_t FUN_0047b918(void*);
extern "C" uint32_t Auto_0023c3b8() __asm__("Auto_0023c3b8");
extern "C" uint32_t Auto_0023c3b8() {
uint8_t stack[0x1c];
uint32_t* g = (uint32_t*)*(uint32_t*)0x0023C448U;
*(uint32_t*)(stack + 4) = g[1];
uint32_t* obj = (uint32_t*)(stack + 8);
void* ret = FUN_0023345c((void*)obj, (void*)(stack + 4));
*(uint32_t*)ret = *(uint32_t*)0x0023C44CU;
int32_t r0 = FUN_00588cac((void*)obj);
if (r0 == 0) {
    FUN_00233580((void*)obj);
    return 0U;
}
r0 = FUN_00588cac((void*)obj);
if (r0 != 0) {
    void* p = *(void**)((uint8_t*)obj + 4);
    r0 = FUN_0047b918(p);
}
if (r0 == 0) {
    FUN_00233580((void*)obj);
    return 2U;
}
FUN_00233580((void*)obj);
return 1U;
}
