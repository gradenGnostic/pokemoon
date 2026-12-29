// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_001eb938(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint32_t* arg3) __asm__("Auto_001eb938");
extern "C" uint32_t* Auto_001eb938(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint32_t* arg3) {
uint32_t* r0 = (uint32_t*)arg0[54];
arg0[0] = *(uint32_t*)0x001EB9B4;
if (r0 != 0) {
    uint32_t* rc = (uint32_t*)((uint8_t*)r0 + 4);
    if (--*rc == 0) {
        if (*(uint8_t*)((uint8_t*)r0 + 8) == 0) {
            *(uint8_t*)((uint8_t*)r0 + 8) = 1;
            void** vt = *(void***)r0;
            ((void(*)(void*))(uintptr_t)vt[1])(r0);
        }
    }
}
arg0[0] = *(uint32_t*)0x001EB9BC;
arg0[1] = 0;
arg0[36] = *(uint32_t*)0x001EB9B8;
return arg0;
}
