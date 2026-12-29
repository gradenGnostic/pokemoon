// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* DAT_00353E84;
void* DAT_00353E88;
void* DAT_00353E8C;
void FUN_00353c94(void*);
void FUN_0024f8b4(void*);
void FUN_001707b8(void*);
void FUN_001074bc(void*, void*, void*);
extern "C" void* Auto_00353e20(void* arg0) __asm__("Auto_00353e20");
extern "C" void* Auto_00353e20(void* arg0) {
*(void**)arg0 = DAT_00353E84;
FUN_00353c94(arg0);
*(void**)((uintptr_t)arg0 + 4) = DAT_00353E88;
void* m4 = (void*)((uintptr_t)arg0 + 4);
FUN_0024f8b4(m4);
FUN_001707b8((void*)((uintptr_t)m4 + 4));
if (DAT_00353E8C == 0) {
FUN_001074bc((void*)0, (void*)0, (void*)0);
}
DAT_00353E8C = 0;
return arg0;
}
