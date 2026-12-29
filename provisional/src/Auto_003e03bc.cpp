// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0030181c(void*);
extern "C" void Auto_003e03bc(void* arg0) __asm__("Auto_003e03bc");
extern "C" void Auto_003e03bc(void* arg0) {
void* r4 = arg0;
uint32_t r5 = 0;
void* p;
p = *(void**)((uint8_t*)r4 + 0x10);
if (p != nullptr) {
    void** vt = (void**) *(void**)p;
    reinterpret_cast<void(*)(void*)>(vt[3])(p);
    *(void**)((uint8_t*)r4 + 0x10) = nullptr;
}
p = *(void**)((uint8_t*)r4 + 0x14);
if (p != nullptr) {
    void** vt = (void**) *(void**)p;
    reinterpret_cast<void(*)(void*)>(vt[1])(p);
    *(void**)((uint8_t*)r4 + 0x14) = nullptr;
}
p = *(void**)((uint8_t*)r4 + 0x18);
if (p != nullptr) {
    sub_0030181c(p);
    *(void**)((uint8_t*)r4 + 0x18) = nullptr;
}
p = *(void**)((uint8_t*)r4 + 0x1c);
if (p != nullptr) {
    void** vt = (void**) *(void**)p;
    reinterpret_cast<void(*)(void*)>(vt[1])(p);
    *(void**)((uint8_t*)r4 + 0x1c) = nullptr;
}
}
