// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_00361c58(void*);
extern "C" uint32_t* Auto_005813a0(uint32_t* arg0) __asm__("Auto_005813a0");
extern "C" uint32_t* Auto_005813a0(uint32_t* arg0) {
uint32_t count = arg0[12];
uint32_t i = 0;
if (count != 0) {
    do {
        uint32_t c = arg0[12];
        if (i < c) {
            uint32_t elem = arg0[i];
            if (elem != 0) {
                fn_00361c58((void*)(uintptr_t)elem);
                elem = arg0[i];
                if (elem != 0) {
                    uint32_t* o = (uint32_t*)(uintptr_t)elem;
                    uint32_t vt = o[0];
                    ((void(*)(void*))(uintptr_t)(((uint32_t*)(uintptr_t)vt)[1]))((void*)(uintptr_t)elem);
                    arg0[i] = 0;
                }
            }
        }
        count = arg0[12];
        ++i;
    } while (i < count);
}
arg0[12] = 0;
return arg0;
}
