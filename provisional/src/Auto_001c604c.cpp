// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0023345c(void*, void*, void*);
extern void* DAT_001c60d8;
extern void* DAT_001c60dc;
extern void* DAT_001c60e0;
extern "C" void* Auto_001c604c(void* arg0, void* arg1, void* arg2) __asm__("Auto_001c604c");
extern "C" void* Auto_001c604c(void* arg0, void* arg1, void* arg2) {
void* dest = arg0;
void* src = arg1;
void* param3 = arg2;
void* tmp = *(void**)src;
void* r0 = FUN_0023345c(dest, &tmp, tmp);
void* r4 = r0;
*(void**)r4 = DAT_001c60d8;
void* r0b = (uint8_t*)r4 + 0x10;
*(void**)r0b = DAT_001c60dc;
*(uint8_t*)((uint8_t*)r0b + 4) = *(uint8_t*)((uint8_t*)param3 + 4);
uint8_t f12 = *(uint8_t*)((uint8_t*)r4 + 0xc);
if (f12 == 0) {
    void* r5p = *(void**)((uint8_t*)r4 + 4);
    *(uint8_t*)((uint8_t*)r4 + 0xc) = 1;
    if (r5p != 0) {
        void* r6 = DAT_001c60e0;
        void** vt = *(void***)r6;
        void* m = *(void**)((uint8_t*)vt + 8);
        reinterpret_cast<void (*)(void*)>(m)(r6);
        uint16_t cnt = *(uint16_t*)((uint8_t*)r5p + 0x16);
        cnt = (uint16_t)(cnt + 1);
        *(uint16_t*)((uint8_t*)r5p + 0x16) = cnt;
        vt = *(void***)r6;
        m = *(void**)((uint8_t*)vt + 0xc);
        reinterpret_cast<void (*)(void*)>(m)(r6);
    }
}
return r4;
}
