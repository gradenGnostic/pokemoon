// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void f_001074bc(uint32_t, uint32_t, uint32_t);
extern void f_002fec20(void*, const void*, uint32_t);
extern void f_0031a3b0(void*);
extern void f_0031a338(void*);
extern "C" void Auto_0031a0bc(void* arg0, void* arg1) __asm__("Auto_0031a0bc");
extern "C" void Auto_0031a0bc(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uintptr_t src = (uintptr_t)arg1;
uintptr_t src2 = src + 0xE8u;
if (src != 0u) {
    if (*(void**)(self + 8) == 0) f_001074bc(0u, 0u, 0u);
    f_002fec20(*(void**)(self + 8), (const void*)src, 0xE8u);
}
if (src2 != 0u) {
    if (*(void**)(self + 4) == 0) f_001074bc(0u, 0u, 0u);
    f_002fec20(*(void**)(self + 4), (const void*)src2, 0x1Cu);
}
*(uint8_t*)(self + 0x0D) = 0;
*(uint8_t*)(self + 0x0C) = 1;
f_0031a3b0(self);
f_0031a338(self);
return;
}
