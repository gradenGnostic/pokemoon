// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_0041e7d0(void* arg0, void* arg1, uint32_t arg2) __asm__("_ZN7trainer15TrainerTypeData8LoadDataEPN4gfl24heap11CtrHeapBaseENS_6TrTypeE");
extern "C" void* Auto_0041e7d0(void* arg0, void* arg1, uint32_t arg2) {
*(uint32_t *)arg0 = arg2;
uintptr_t vtable = *(uintptr_t *)arg1;
void *v = ((void *(*)(void *))(uintptr_t)(*(uintptr_t *)((uint8_t *)vtable + 0x34)))(arg1);
((void (*)(uint32_t, void *, uint32_t, uint32_t))(uintptr_t)0x00306A2Cu)(0x68u, v, 1u, 0xFFu);
void *r = ((void *(*)(uint32_t))(uintptr_t)0x00306858u)(0x68u);
if (r == 0) {
    return (void *)0;
}
vtable = *(uintptr_t *)arg1;
void *v2 = ((void *(*)(void *))(uintptr_t)(*(uintptr_t *)((uint8_t *)vtable + 0x34)))(arg1);
((void (*)(uint32_t, uint32_t, void *, uint32_t, void *, uint32_t, uint32_t, uint32_t))(uintptr_t)0x00306BBCu)(0x68u, arg2, (uint8_t *)arg0 + 4, 0x14u, v2, 0u, 4u, 0xFFu);
return ((void *(*)(uint32_t))(uintptr_t)0x00306B74u)(0x68u);
}
