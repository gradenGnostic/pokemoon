// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002b8b28(uint32_t* arg0) __asm__("Auto_002b8b28");
extern "C" void Auto_002b8b28(uint32_t* arg0) {
uint8_t* self = (uint8_t*)arg0;
if (self[0x14] != 0 && self[0x16] != 0) {
    void* p0 = *(void**)self;
    if (p0 != 0) {
        void* p1 = *(void**)(self + 0x1C);
        if (p1 != 0) {
            uint8_t t = *(uint8_t*)((uint8_t*)p1 + 0x11);
            if (t != 1 && t != 2) {
                typedef void (*cb_t)(void*, uint32_t, void*);
                cb_t cb = (cb_t)(uintptr_t)*(uint32_t*)(self + 0x0C);
                if (cb != 0) {
                    void* arg2 = *(void**)(self + 0x10);
                    cb((void*)self, 0, arg2);
                }
                self[0x16] = 0;
                self[0x15] = 0;
            }
        }
    }
}
}
