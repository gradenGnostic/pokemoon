// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002bb6d4(uint8_t *arg0, int32_t arg1);
void FUN_00556c08(uint8_t *arg0, int32_t arg1, float arg2);
void FUN_0025be74(int32_t arg0, float arg1);
uint32_t FUN_0025e5d4(int32_t arg0, int32_t arg1);
extern "C" uint32_t Auto_002bb490(uint8_t* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_002bb490");
extern "C" uint32_t Auto_002bb490(uint8_t* arg0, int32_t arg1, int32_t arg2) {
uint8_t *base = arg0 + (int32_t)arg1 * 16;
int32_t field1c;
int32_t field20;
__builtin_memcpy(&field1c, base + 0x1c, sizeof(field1c));
__builtin_memcpy(&field20, base + 0x20, sizeof(field20));
if (field20 < field1c) {
  FUN_002bb6d4(arg0, (int32_t)arg1);
}
union {
  uint32_t u;
  float f;
} conv;
conv.u = 0x00800000u;
float s16 = conv.f;
FUN_00556c08(base + 0x14, 0, s16);
int32_t idx = (int32_t)(int8_t)arg1;
FUN_0025be74(idx, s16);
return FUN_0025e5d4(idx, (int32_t)arg2);
}
