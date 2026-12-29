// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00324c98(void* arg0);
extern uint32_t DAT_0032be5c;
extern "C" void* Auto_0032bd94(void* arg0) __asm__("Auto_0032bd94");
extern "C" void* Auto_0032bd94(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t* p;
*(uint32_t*)self = DAT_0032be5c;
*(uint32_t*)(self + 8) = DAT_0032be5c + 0x1Cu;
p = *(uint32_t**)(self + 0x34);
if (p != 0) {
    void* mgr = *(void**)(self + 4);
    ((void (*)(void*, void*))(*(void***)mgr)[4])(mgr, (void*)p);
    *(uint32_t*)(self + 0x34) = 0u;
}
p = *(uint32_t**)(self + 0x38);
if (p != 0) {
    void* mgr = *(void**)(self + 4);
    ((void (*)(void*, void*))(*(void***)mgr)[4])(mgr, (void*)p);
    *(uint32_t*)(self + 0x38) = 0u;
}
p = *(uint32_t**)(self + 0x3Cu);
if (p != 0) {
    void* mgr = *(void**)(self + 4);
    ((void (*)(void*, void*))(*(void***)mgr)[4])(mgr, (void*)p);
    *(uint32_t*)(self + 0x3Cu) = 0u;
}
p = *(uint32_t**)(self + 0x40);
if (p != 0) {
    void* mgr = *(void**)(self + 4);
    ((void (*)(void*, void*))(*(void***)mgr)[4])(mgr, (void*)p);
    *(uint32_t*)(self + 0x40) = 0u;
}
p = *(uint32_t**)(self + 0x48);
if (p != 0) {
    void* mgr = *(void**)(self + 4);
    ((void (*)(void*, void*))(*(void***)mgr)[4])(mgr, (void*)p);
    *(uint32_t*)(self + 0x48) = 0u;
}
return FUN_00324c98(arg0);
}
