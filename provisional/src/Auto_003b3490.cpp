// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_003B3510;
extern void FUN_003b37f8(uint8_t* arg0, uint8_t* arg1);
extern void FUN_003b3514(uint8_t* arg0, uint8_t* arg1);
extern void FUN_003b2f28(uint8_t* arg0, uint8_t* arg1);
extern void FUN_003b3a14(uint8_t* arg0, uint8_t* arg1);
extern "C" uint8_t Auto_003b3490(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3) __asm__("Auto_003b3490");
extern "C" uint8_t Auto_003b3490(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3) {
g_003B3510 = 0;
if ((arg1 & arg2) == 0) {
    if (arg1 == 0) {
        FUN_003b37f8(arg0, arg3);
    }
    if (arg2 == 0) {
        FUN_003b3514(arg0, arg3);
    }
    if (*(uint32_t*)(arg3 + 0x34) != 0) {
        FUN_003b2f28(arg0, arg3);
    }
    FUN_003b3a14(arg0, arg3);
}
if (g_003B3510 != 0) {
    return 11;
}
return 0;
}
