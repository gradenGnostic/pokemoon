// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002e8cf4;
void FUN_00358200(void*);
extern "C" void* Auto_002e8ca8(void* arg0) __asm__("Auto_002e8ca8");
extern "C" void* Auto_002e8ca8(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* v = *(void**)(self + 0x1c);
*(uint32_t*)self = DAT_002e8cf4;
if (v != 0) {
    uint8_t* vt = *(uint8_t**)v;
    void (*fn)(void*) = (void (*)(void*))(uintptr_t)*(uint32_t*)(vt + 4);
    fn(v);
    *(void**)(self + 0x1c) = (void*)0;
}
FUN_00358200(*(void**)(self + 0x24));
FUN_00358200(*(void**)(self + 0x20));
return arg0;
}
