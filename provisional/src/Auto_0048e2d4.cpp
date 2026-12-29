// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_002ff960(int32_t arg0, int32_t arg1);
extern "C" int32_t Auto_0048e2d4(uint8_t* arg0, int16_t arg1, int16_t arg2) __asm__("Auto_0048e2d4");
extern "C" int32_t Auto_0048e2d4(uint8_t* arg0, int16_t arg1, int16_t arg2) {
int16_t v5 = (int16_t)((int32_t)arg2 * *(int32_t*)(arg0 + 0x9c) + (int32_t)arg1);
int32_t d0 = (int32_t)(int16_t)*(uint16_t*)(arg0 + 0xe0);
int32_t d1 = (int32_t)(int16_t)*(uint16_t*)(arg0 + 0xaa);
int32_t q1 = FUN_002ff960(d0, d1);
(void)q1;
int32_t q2 = FUN_002ff960((int32_t)(int16_t)*(uint16_t*)(arg0 + 0xe0), (int32_t)(int16_t)*(uint16_t*)(arg0 + 0xaa));
int16_t val = (int16_t)(q2 * *(int32_t*)(arg0 + 0x9c) + (int32_t)v5);
if ((int32_t)val >= 0 && *(int32_t*)(arg0 + 0x98) > (int32_t)val) return 1;
return 0;
}
