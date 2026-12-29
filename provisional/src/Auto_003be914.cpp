// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_001049c8(uint32_t arg0, uint32_t arg1);
uint32_t FUN_00498fd8(uint32_t arg0, uint32_t arg1, uint32_t arg2);
uint32_t FUN_0049898c(uint32_t arg0, uint32_t arg1);
uint32_t FUN_00497fb0(uint32_t arg0);
void FUN_003ae7a8(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern uint32_t DAT_003be9c0;
extern "C" uint32_t Auto_003be914(uint8_t* arg0) __asm__("Auto_003be914");
extern "C" uint32_t Auto_003be914(uint8_t* arg0) {
if (*(uint8_t*)(arg0 + 0xd8) != 0) return 0;
if (*(uint8_t*)(arg0 + 0xd9) != 0) return 1;
if (*(uint8_t*)(arg0 + 0xda) != 0) {
    *(uint8_t*)(arg0 + 0xda) = 0;
    return 1;
}
{
    uint32_t v = FUN_001049c8(*(uint32_t*)(arg0 + 0x98), 0);
    v = FUN_00498fd8(v, 0x30, 0);
    if (!(v != 0 && *(uint8_t*)(arg0 + 0xdb) != 0)) {
        if (*(uint8_t*)(arg0 + 0xdc) == 0) return 0;
        {
            uint32_t w = FUN_0049898c(*(uint32_t*)(arg0 + 0x98), 0);
            if (FUN_00497fb0(w) == 0) return 0;
        }
    }
}
{
    uint32_t a0 = *(uint32_t*)(arg0 + 0xe0);
    if (a0 == 0) a0 = DAT_003be9c0;
    FUN_003ae7a8(a0, 0, 0xFFFFFFFFu, 0);
}
return 1;
}
