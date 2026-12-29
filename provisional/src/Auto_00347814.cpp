// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_00347894[];
extern "C" void* Auto_00347814(void* arg0) __asm__("Auto_00347814");
extern "C" void* Auto_00347814(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t guard = *(uint32_t*)(self + 0x70);
*(void**)self = (void*)DAT_00347894;
if (guard != 0) {
    void* res = *(void**)(self + 0x28);
    if (res != 0) {
        void* mgr = *(void**)(self + 4);
        void** vtbl = *(void***)mgr;
        ((void (*)(void*, void*))vtbl[7])(mgr, res);
        *(void**)(self + 0x28) = 0;
    }
    res = *(void**)(self + 0x4c);
    if (res != 0) {
        void* mgr = *(void**)(self + 4);
        void** vtbl = *(void***)mgr;
        ((void (*)(void*, void*))vtbl[7])(mgr, res);
        *(void**)(self + 0x4c) = 0;
    }
}
{
    void* mgr = *(void**)(self + 4);
    void** vtbl = *(void***)mgr;
    return ((void* (*)(void*, void*))vtbl[4])(mgr, (void*)self);
}
}
