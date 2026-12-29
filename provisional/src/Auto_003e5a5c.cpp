// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_336e6c(void*);
extern "C" void Auto_003e5a5c(void* arg0) __asm__("_ZN6System15ModelRenderPathD1Ev");
extern "C" void Auto_003e5a5c(void* arg0) {
*(uint32_t*)arg0 = *(const uint32_t*)(uintptr_t)0x003E5ADC;
*(uint32_t*)((uintptr_t)arg0 + 0x58) = *(const uint32_t*)(uintptr_t)0x003E5AE0 + 0x10;
*(uint32_t*)((uintptr_t)arg0 + 0x38) = *(const uint32_t*)(uintptr_t)0x003E5AE0;
if (*(void**)((uintptr_t)arg0 + 0x3c) != 0) {
    void* obj = *(void**)((uintptr_t)arg0 + 0x60);
    void* vt = *(void**)obj;
    ((void (*)(void*, void*))*(void**)((uintptr_t)vt + 0x10))(obj, *(void**)((uintptr_t)arg0 + 0x3c));
}
if (*(void**)((uintptr_t)arg0 + 0x40) != 0) {
    void* obj = *(void**)((uintptr_t)arg0 + 0x60);
    void* vt = *(void**)obj;
    ((void (*)(void*, void*))*(void**)((uintptr_t)vt + 0x10))(obj, *(void**)((uintptr_t)arg0 + 0x40));
}
if (*(void**)((uintptr_t)arg0 + 0x44) != 0) {
    void* obj = *(void**)((uintptr_t)arg0 + 0x60);
    void* vt = *(void**)obj;
    ((void (*)(void*, void*))*(void**)((uintptr_t)vt + 0x10))(obj, *(void**)((uintptr_t)arg0 + 0x44));
}
sub_336e6c(arg0);
}
