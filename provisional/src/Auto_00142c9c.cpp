// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0014139c(void*);
void FUN_001413dc(void*, void*, void*);
void FUN_00142d5c(int32_t*, int32_t*, int32_t, void*, void*);
void FUN_00141348(void*);
void FUN_00141588(void*);
void FUN_001415bc(void*, void*, void*);
void FUN_001435ac(int32_t*, int32_t*, int32_t, void*, void*);
void FUN_00141540(void*, uint32_t);
extern "C" int32_t Auto_00142c9c(int32_t* arg0, int32_t* arg1, int32_t arg2, void* arg3, void* arg4) __asm__("Auto_00142c9c");
extern "C" int32_t Auto_00142c9c(int32_t* arg0, int32_t* arg1, int32_t arg2, void* arg3, void* arg4) {
uint8_t tmp[96];
uint32_t v;
v = *(uint32_t*)((uint8_t*)arg3 + 8);
if ((v != 0) && (((*(uint32_t*)((uint8_t*)*(void**)((uint8_t*)arg3 + 4))) & 1u) != 0u)) {
    FUN_0014139c((void*)tmp);
    FUN_001413dc((void*)tmp, arg3, arg4);
    FUN_00142d5c(arg0, arg1, arg2, (void*)tmp, arg4);
    FUN_00141348((void*)tmp);
} else {
    FUN_00141588((void*)tmp);
    FUN_001415bc((void*)tmp, arg3, arg4);
    FUN_001435ac(arg0, arg1, arg2, (void*)tmp, arg4);
    FUN_00141540((void*)tmp, 0);
}
return *(int32_t*)((uint8_t*)arg4 + 0x148);
}
