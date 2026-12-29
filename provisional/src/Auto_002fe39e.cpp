// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_002fe39e(int32_t arg0, const uint32_t* arg1) __asm__("Auto_002fe39e");
extern "C" int32_t Auto_002fe39e(int32_t arg0, const uint32_t* arg1) {
uint32_t v = *arg1;
if ((v & 0x400U) != 0) return (int32_t)(int8_t)arg0;
if ((v & 0x100U) != 0) return (int32_t)(int16_t)arg0;
return arg0;
}
