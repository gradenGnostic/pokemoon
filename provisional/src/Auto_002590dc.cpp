// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002590dc() __asm__("Auto_002590dc");
extern "C" void Auto_002590dc() {
void* obj = (void*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x0025912C;
if (obj != (void*)0) {
    uint32_t* o = (uint32_t*)(uintptr_t)obj;
    uint32_t f48 = o[0x48 / 4];
    o[0] = *(const uint32_t*)(uintptr_t)0x00259130;
    if (f48 != 0) {
        void* r = (void*)(uintptr_t)((void*(*)(void*))(uintptr_t)0x00258c80)((void*)(uintptr_t)f48);
        ((void(*)(void*))(uintptr_t)0x002582b4)(r);
    }
    ((void(*)(void*))(uintptr_t)0x002582b4)(obj);
    *(uint32_t*)(uintptr_t)0x0025912C = 0;
}
}
