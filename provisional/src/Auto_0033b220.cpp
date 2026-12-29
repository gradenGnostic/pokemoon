// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_0016ba20(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern uint32_t FUN_0033ad70(void*);
extern "C" void Auto_0033b220(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_0033b220");
extern "C" void Auto_0033b220(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint32_t kind;
uint32_t mode = arg1;
if (arg1 == 0u) {
    kind = 0u;
} else if (arg1 == 1u) {
    kind = 1u;
} else if (arg1 == 2u) {
    kind = 2u;
} else {
    kind = 0u;
    mode = 0u;
}
{
    uint32_t tmp = FUN_0016ba20((void*)(arg0 + 12), mode, arg2, (uint32_t)((int32_t)arg2 >> 31), kind);
    arg0[0x2c] = (uint8_t)FUN_0033ad70((void*)&tmp);
}
}
