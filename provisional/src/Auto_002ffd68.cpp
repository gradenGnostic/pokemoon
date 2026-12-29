// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002ffdb4;
void FUN_00306b74(uint32_t);
extern "C" void* Auto_002ffd68(void* arg0) __asm__("Auto_002ffd68");
extern "C" void* Auto_002ffd68(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t b = *(self + 0x10);
*(uint32_t*)self = DAT_002ffdb4;
if (b != 0) {
    FUN_00306b74(0x3du);
    *(self + 0x10) = 0;
}
void* v = *(void**)(self + 4);
if (v != 0) {
    uint8_t* vt = *(uint8_t**)v;
    void (*fn)(void*) = (void (*)(void*))(uintptr_t)*(uint32_t*)(vt + 4);
    fn(v);
}
return arg0;
}
