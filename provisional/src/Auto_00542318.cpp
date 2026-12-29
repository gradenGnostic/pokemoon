// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x0056f6e4(void*, void*, void*);
extern "C" void Auto_00542318(void* arg0) __asm__("Auto_00542318");
extern "C" void Auto_00542318(void* arg0) {
void* o = (uint8_t*)arg0 + 0x24;
void** vt = *(void***)o;
((void(*)(void*))vt[2])(o);
while (*(uint32_t*)((uint8_t*)arg0 + 0x60) != 0u) {
    void* p = *(void**)((uint8_t*)arg0 + 0x5c);
    uint32_t val = *(uint32_t*)((uint8_t*)p + 8);
    uint32_t local[3] = { 0, 0, 0 };
    local[0] = val;
    FUN_0x0056f6e4((void*)(local + 1), (void*)((uint8_t*)arg0 + 0x4c), (void*)local);
}
vt = *(void***)o;
((void(*)(void*))vt[3])(o);
}
