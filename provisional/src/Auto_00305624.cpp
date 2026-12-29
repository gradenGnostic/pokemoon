// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00305670;
void FUN_00306b74(uint32_t arg0);
extern "C" void* Auto_00305624(void* arg0) __asm__("Auto_00305624");
extern "C" void* Auto_00305624(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)self = DAT_00305670;
if (self[0x10] != 0) {
    FUN_00306b74(0x3e);
    self[0x10] = 0;
}
{
    void* obj = *(void**)(self + 4);
    if (obj != 0) {
        uint8_t* vtbl = *(uint8_t**)obj;
        ((void (*)(void*))*(void**)(vtbl + 4))(obj);
    }
}
return arg0;
}
