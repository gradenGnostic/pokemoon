// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_003acb24(uint32_t arg0);
extern "C" uint8_t* Auto_0014d5b4(uint8_t* arg0) __asm__("Auto_0014d5b4");
extern "C" uint8_t* Auto_0014d5b4(uint8_t* arg0) {
if (*(arg0 + 0x1d) != 0) {
    FUN_003acb24(0xffffffff);
}
return arg0 + 0x20;
}
