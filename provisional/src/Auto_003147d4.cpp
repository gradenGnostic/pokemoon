// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_003147d4_data[];
extern uint32_t FUN_00314b34(uint32_t arg0, uint32_t arg1);
extern uint32_t FUN_00355f6c(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t FUN_0049a7ac(uint32_t arg0);
extern void FUN_00356704(void* arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint32_t Auto_003147d4(uint16_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003147d4");
extern "C" uint32_t Auto_003147d4(uint16_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t g0 = *(uint32_t*)(DAT_003147d4_data + 0);
uint32_t r4;
if (arg1 > 0x324u) {
    r4 = 0;
} else {
    uint32_t v = FUN_00314b34(arg1, 0);
    r4 = FUN_00355f6c(*(uint32_t*)(DAT_003147d4_data + 4), v, g0);
}
FUN_00356704((void*)arg0, FUN_0049a7ac(*(uint32_t*)(DAT_003147d4_data + 0)), 0xdu);
return r4;
}
