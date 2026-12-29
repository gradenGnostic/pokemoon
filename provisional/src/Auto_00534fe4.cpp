// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00534fe4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3) __asm__("Auto_00534fe4");
extern "C" void* Auto_00534fe4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3) {
(void)arg1;
(void)arg2;
uint32_t tmp0 = 0;
uint32_t tmp1 = 0;
void* obj = *(void**)((uintptr_t)arg0 + 8);
void** sub = *(void*** )((uintptr_t)obj + 0x14);
void* fp = sub[0];
void* ctx = sub[1];
void* ret = ((void*(*)(void*, uint32_t, uint32_t, uint32_t, void*, void*))fp)(ctx, arg3[0], arg3[1], arg3[1], &tmp0, &tmp1);
arg3[1] = tmp0;
arg3[2] = tmp1;
if (ret != 0) {
    ret = *(void *const *)(uintptr_t)0x00535044;
}
return ret;
}
