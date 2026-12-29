// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_002ff960(int32_t arg0, int32_t arg1);
extern "C" int32_t Auto_0048e35c(uint8_t* arg0) __asm__("Auto_0048e35c");
extern "C" int32_t Auto_0048e35c(uint8_t* arg0) {
FUN_002ff960((int32_t)(int16_t)*(uint16_t*)(arg0 + 0xe0), (int32_t)(int16_t)*(uint16_t*)(arg0 + 0xaa));
int16_t v6 = (int16_t)*(uint16_t*)(arg0 + 0x106);
FUN_002ff960((int32_t)(int16_t)*(uint16_t*)(arg0 + 0xe0), (int32_t)(int16_t)*(uint16_t*)(arg0 + 0xaa));
int32_t q = FUN_002ff960((int32_t)(int16_t)*(uint16_t*)(arg0 + 0xe0), (int32_t)(int16_t)*(uint16_t*)(arg0 + 0xaa));
return (int32_t)(int16_t)(q * *(int32_t*)(arg0 + 0x9c) + (int32_t)v6);
}
