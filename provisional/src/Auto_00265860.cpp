// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_002658CC;
void FUN_00265c98(uint32_t, void*, uint32_t);
extern "C" uint32_t Auto_00265860(uint8_t* arg0) __asm__("Auto_00265860");
extern "C" uint32_t Auto_00265860(uint8_t* arg0) {
g_002658CC = 0;
FUN_00265c98(0x18, arg0, 1);
FUN_00265c98(0x19, arg0 + 1, 1);
FUN_00265c98(0x1a, arg0 + 2, 1);
FUN_00265c98(0x1b, arg0 + 4, 4);
FUN_00265c98(0x1c, arg0 + 8, 4);
return g_002658CC;
}
