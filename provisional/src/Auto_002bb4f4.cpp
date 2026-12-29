// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002bb6d4(int32_t arg0, int32_t arg1);
void FUN_00556c08(void *arg0, int32_t arg1, float arg2);
void FUN_0025be74(int32_t arg0, float arg1);
int32_t FUN_0025e5e8(int32_t arg0, int32_t arg1);
extern const float DAT_002bb554;
extern "C" int32_t Auto_002bb4f4(int32_t arg0, int32_t arg1, int32_t arg2) __asm__("Auto_002bb4f4");
extern "C" int32_t Auto_002bb4f4(int32_t arg0, int32_t arg1, int32_t arg2) {
uint8_t *base = (uint8_t *)(uintptr_t)arg0 + ((int32_t)arg1 * 16);
int32_t v1;
int32_t v2;
__builtin_memcpy(&v1, base + 0x1c, 4);
__builtin_memcpy(&v2, base + 0x20, 4);
if (v2 < v1) {
  FUN_002bb6d4(arg0, arg1);
}
{
  float f = DAT_002bb554;
  FUN_00556c08((void *)(base + 0x14), 0, f);
  {
    int32_t idx = (int32_t)(int8_t)arg1;
    FUN_0025be74(idx, f);
    return FUN_0025e5e8(idx, arg2);
  }
}
}
