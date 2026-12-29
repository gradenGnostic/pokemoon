// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_002bb6d4(uint8_t* arg0, int32_t arg1);
extern void FUN_00556c08(uint8_t* arg0, uint32_t arg1, float arg2);
extern void FUN_0025be74(int32_t arg0, float arg1);
extern uint32_t FUN_00259454(uint32_t arg0, int32_t arg1);
extern uint32_t FUN_0025963c(uint32_t arg0, uint32_t arg1);
extern uint32_t FUN_002594e4(uint32_t arg0, uint32_t arg1);
extern const float g_literal_002BB3BC;
extern "C" uint32_t Auto_002bb2f0(uint8_t* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_002bb2f0");
extern "C" uint32_t Auto_002bb2f0(uint8_t* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* base = arg0 + arg1 * 16;
uint8_t* slot = base + 0x290;
if (*(slot + 4) != 0) return 0;
uint32_t v0 = *(uint32_t*)(base + 0x1c);
uint32_t v1 = *(uint32_t*)(base + 0x20);
if ((int32_t)v1 < (int32_t)v0) {
  FUN_002bb6d4(arg0, arg1);
}
float f = g_literal_002BB3BC;
FUN_00556c08(base + 0x14, 0, f);
FUN_0025be74((int32_t)(int8_t)arg1, f);
if (FUN_00259454(arg2, (int32_t)(int8_t)arg1) == 0) return 0;
if (FUN_0025963c(arg2, arg3) == 0) return 0;
if (FUN_002594e4(arg2, 1) == 0) return 0;
*(uint32_t*)slot = arg2;
*(slot + 4) = 1;
return 1;
}
