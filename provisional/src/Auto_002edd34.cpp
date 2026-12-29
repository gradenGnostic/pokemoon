// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_ptr_002EDDB4;
extern "C" void Auto_002edd34(void* arg0) __asm__("Auto_002edd34");
extern "C" void Auto_002edd34(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* p34 = *(void**)(self + 0x34);
if (p34 != 0) {
    uint8_t* vt = *(uint8_t**)p34;
    void (*fn)(void*, void*) = *(void (**)(void*, void*))(vt + 0x0C);
    fn(p34, *(void**)(self + 4));
}
((void (*)(void*, int32_t))(void*)0x002ECF38)(self, (int32_t)*(int8_t*)(self + 0x63));
if (*(uint8_t*)(self + 0x68) != 0) {
    void* p64 = *(void**)(self + 0x64);
    *(uint8_t*)(self + 0x68) = 0;
    if (p64 != 0) {
        ((void (*)(void*))(void*)0x002ED15C)(p64);
    }
}
*(uint8_t*)(self + 0x63) = 0;
void* v30 = *(void**)(self + 0x30);
void* cmpv = *(void**)((uint8_t*)g_ptr_002EDDB4 + 4);
if (v30 != cmpv) {
    ((void (*)(void*, uint32_t, uint32_t, uint32_t))(void*)0x003AE7A8)(v30, 0, 0xFFFFFFFFu, 0);
    return;
}
return;
}
