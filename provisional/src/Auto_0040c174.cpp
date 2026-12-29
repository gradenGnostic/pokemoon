// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0040c394(int32_t);
int32_t svc_0x00000023(void*);
extern "C" void Auto_0040c174(int32_t arg0) __asm__("Auto_0040c174");
extern "C" void Auto_0040c174(int32_t arg0) {
FUN_0040c394(arg0);
void* r0 = *(void**)((uintptr_t)arg0 + 0x08);
if (r0 != 0) {
    svc_0x00000023(r0);
    *(void**)((uintptr_t)arg0 + 0x08) = 0;
}
r0 = *(void**)((uintptr_t)arg0 + 0x18);
if (r0 != 0) {
    ((void(*)(void*))((*(void***)((uintptr_t)r0))[1]))(r0);
    *(void**)((uintptr_t)arg0 + 0x18) = 0;
}
*(void**)((uintptr_t)arg0 + 0x1c) = 0;
*(void**)((uintptr_t)arg0 + 0x20) = 0;
}
