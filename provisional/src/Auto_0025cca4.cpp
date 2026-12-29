// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_25cca4_base[];
extern void FUN_0017421c(void);
extern uint32_t FUN_0010849c(void);
extern void FUN_00174348(void);
extern "C" void Auto_0025cca4(uint32_t arg0, int32_t arg1, float arg2) __asm__("Auto_0025cca4");
extern "C" void Auto_0025cca4(uint32_t arg0, int32_t arg1, float arg2) {
FUN_0017421c();
if (FUN_0010849c() != 0) {
    uint8_t* base = g_25cca4_base;
    uint16_t h = *(uint16_t*)(base + arg0);
    uint8_t* obj = *(uint8_t**)(base + arg0 + (uint32_t)h * 4u + 0x10A4u);
*(float*)(obj + 8u + (uint32_t)arg1 * 4u) = arg2;
    if (arg1 == 0) {
        *(uint32_t*)obj = *(uint32_t*)obj | 0x01000000u;
    } else if (arg1 == 1) {
        *(uint32_t*)obj = *(uint32_t*)obj | 0x02000000u;
    }
}
FUN_00174348();
return;
}
