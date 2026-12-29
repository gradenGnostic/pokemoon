// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float FUN_004b6dfc(float);
extern "C" float Auto_0057ea0c(float arg0) __asm__("Auto_0057ea0c");
extern "C" float Auto_0057ea0c(float arg0) {
float x = arg0;
float s0 = 3.14159265f * x;
s0 = FUN_004b6dfc(s0);
float s1 = x * x * x;
s1 = s1 - x * s0;
return s1;
}
