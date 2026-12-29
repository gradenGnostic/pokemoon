// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0029fcc0(uint32_t* arg0) __asm__("Auto_0029fcc0");
extern "C" void Auto_0029fcc0(uint32_t* arg0) {
void* o = arg0;
if (*(uint8_t*)((uint8_t*)o + 0x14) != 0) {
    uint32_t count = *(uint16_t*)((uint8_t*)o + 0x20);
    uint32_t i = 0;
    while (i < count) {
        uint8_t* elem = (uint8_t*)*(void**)((uint8_t*)o + 0x1c) + (i << 3);
        void* p0 = *(void**)elem;
        void* p4 = *(void**)(elem + 4);
        void** vt = *(void***)o;
        if (*(uint8_t*)((uint8_t*)p4 + 0x1d) == 0) {
            ((void (*)(void*, void*))vt[0x48 / 4])(o, p0);
        } else {
            ((void (*)(void*, void*))vt[0x4c / 4])(o, p0);
        }
        ++i;
    }
}
}
