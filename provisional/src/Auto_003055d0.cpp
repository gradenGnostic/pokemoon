// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00305620;
void FUN_00306b74(uint32_t arg0);
void* FUN_0030181c(void* arg0);
extern "C" void* Auto_003055d0(void* arg0) __asm__("Auto_003055d0");
extern "C" void* Auto_003055d0(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t flag = *(uint8_t*)(self + 0x10);
*(uint32_t*)self = DAT_00305620;
if (flag != 0) {
    FUN_00306b74(0x3e);
    *(uint8_t*)(self + 0x10) = 0;
}
uint8_t* obj = *(uint8_t**)(self + 4);
if (obj != 0) {
    (*(void (**)(uint8_t*))(*(uint8_t**)obj + 4))(obj);
}
return FUN_0030181c(self);
}
