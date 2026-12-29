// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float LIT_004983F8;
extern "C" uint8_t Auto_004983f8(float arg0, float arg1) __asm__("Auto_004983f8");
extern "C" uint8_t Auto_004983f8(float arg0, float arg1) {
float thr = LIT_004983F8;
uint8_t result = 0;
if (arg1 > thr) result |= 4;
if (arg1 < thr) result |= 8;
if (arg0 < thr) result |= 1;
if (arg0 > thr) result |= 2;
return result;
}
