// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float FUN_004b6dfc(float);
extern "C" float Auto_0057ed88(float arg0) __asm__("Auto_0057ed88");
extern "C" float Auto_0057ed88(float arg0) {
float c1 = 1.5707963f;
float c2 = 1.0f;
float s0 = c2 - arg0;
s0 = s0 - c2;
s0 = s0 * c1;
s0 = FUN_004b6dfc(s0);
s0 = s0 + c2;
s0 = c2 - s0;
return s0;
}
