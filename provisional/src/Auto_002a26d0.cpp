// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002c5050(void* arg0);
void* FUN_002c4f2c(void* arg0);
void* FUN_002c507c(void* arg0, void* arg1, uint32_t arg2);
void* FUN_002c4ed0(void* arg0, void* arg1, uint32_t arg2);
void* FUN_0048be28(void* arg0, void* arg1);
extern uint32_t DAT_002a2764;
extern "C" void* Auto_002a26d0(void* arg0, void* arg1) __asm__("Auto_002a26d0");
extern "C" void* Auto_002a26d0(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* ret = (uint8_t*)arg1;
uint8_t b30 = *(uint8_t*)(self + 0x30);
if (b30 == 0) {
    return ret;
}
ret = (uint8_t*)FUN_002c5050(self);
if (*(uint8_t*)(self + 0x31) > *(uint8_t*)(self + 0x32)) {
    ret = (uint8_t*)FUN_002c4f2c(self);
}
if (*(uint8_t*)(self + 0x33) > *(uint8_t*)(self + 0x34)) {
    ret = (uint8_t*)FUN_002c507c(self, ret, 0);
}
*(uint32_t*)ret = *(uint32_t*)(self + 0x618);
*(uint32_t*)(ret + 4) = DAT_002a2764;
ret = (uint8_t*)FUN_002c4ed0(self, ret + 8, (uint32_t)b30);
return FUN_0048be28(self, ret);
}
