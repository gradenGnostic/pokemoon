// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00182aa0;
extern uint8_t DAT_00182aa4;
extern uint32_t DAT_00182abc;
void FUN_001794d4(void* arg0, void* arg1, uint32_t arg2);
void FUN_001823e0(void* arg0);
extern "C" void* Auto_00182a44(void* arg0) __asm__("Auto_00182a44");
extern "C" void* Auto_00182a44(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)(self + 0x00) = DAT_00182aa0;
*(uint32_t*)(self + 0x04) = 0;
*(uint32_t*)(self + 0x08) = 0;
*(uint32_t*)(self + 0x0C) = 0;
self[0x10] = 0;
*(uint32_t*)(self + 0x14) = DAT_00182abc;
FUN_001794d4((void*)(self + 0x18), (void*)&DAT_00182aa4, DAT_00182abc);
{
    uint32_t tmp[2];
    FUN_001823e0((void*)tmp);
    *(uint32_t*)(self + 0x08) = tmp[0];
    *(uint32_t*)(self + 0x0C) = tmp[1];
}
return arg0;
}
