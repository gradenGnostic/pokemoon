// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_25d790_base[];
extern void FUN_0017421c(void);
extern uint32_t FUN_0010849c(void);
extern void FUN_00174348(void);
extern "C" uint32_t Auto_0025d790(int32_t arg0, int32_t arg1, uint16_t arg2, uint16_t arg3) __asm__("Auto_0025d790");
extern "C" uint32_t Auto_0025d790(int32_t arg0, int32_t arg1, uint16_t arg2, uint16_t arg3) {
FUN_0017421c();
if (FUN_0010849c() == 0) {
    FUN_00174348();
    return 0;
}
uint8_t* base = g_25d790_base;
uint32_t idx = (uint32_t)(*(uint16_t*)(base + (uint32_t)arg0) & 1u);
uint8_t* obj = *(uint8_t**)(base + (uint32_t)arg0 + idx * 96u + (uint32_t)arg1 * 4u + 0x10B4u);
*(uint16_t*)(obj + 0x3C) = (uint16_t)arg2;
*(uint16_t*)(obj + 0x3E) = (uint16_t)arg3;
*(uint32_t*)obj = *(uint32_t*)obj | 0x800000u;
FUN_00174348();
return 1;
}
