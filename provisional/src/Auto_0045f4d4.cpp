// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00358200(void*);
extern "C" void Auto_0045f4d4(int32_t arg0) __asm__("Auto_0045f4d4");
extern "C" void Auto_0045f4d4(int32_t arg0) {
void* p;
p = *(void**)((uintptr_t)arg0 + 0x14);
if (p != 0) {
    ((void(*)(void*))((*(void***)((uintptr_t)p))[1]))(p);
    *(void**)((uintptr_t)arg0 + 0x14) = 0;
}
p = *(void**)((uintptr_t)arg0 + 0x10);
if (p != 0) {
    ((void(*)(void*))((*(void***)((uintptr_t)p))[1]))(p);
    *(void**)((uintptr_t)arg0 + 0x10) = 0;
}
p = *(void**)((uintptr_t)arg0 + 0x0c);
if (p != 0) {
    FUN_00358200(p);
    *(void**)((uintptr_t)arg0 + 0x0c) = 0;
}
p = *(void**)((uintptr_t)arg0 + 0x08);
if (p != 0) {
    ((void(*)(void*))((*(void***)((uintptr_t)p))[1]))(p);
    *(void**)((uintptr_t)arg0 + 0x08) = 0;
}
p = *(void**)((uintptr_t)arg0 + 0x04);
if (p != 0) {
    FUN_00358200(p);
    *(void**)((uintptr_t)arg0 + 0x04) = 0;
}
}
