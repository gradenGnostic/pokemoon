// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_0024E4A8[];
extern uint32_t FUN_00100DB0(uint16_t* arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint32_t Auto_0024e43c(uint16_t* arg0, uint32_t arg1, uint32_t* arg2) __asm__("Auto_0024e43c");
extern "C" uint32_t Auto_0024e43c(uint16_t* arg0, uint32_t arg1, uint32_t* arg2) {
uint32_t i;
for (i = 0; i < 0x84; i++) {
    uint8_t* entry = DAT_0024E4A8 + ((uintptr_t)i << 3);
    uint32_t f0 = *(uint32_t*)entry;
    uint32_t f4;
    if (f0 == 0) continue;
    f4 = *(uint32_t*)(entry + 4);
    if (f4 > arg1) continue;
    if (FUN_00100DB0(arg0, f0, f4) == 0) {
        *arg2 = f4;
        return (uint32_t)(uint8_t)i;
    }
}
return 0x85;
}
