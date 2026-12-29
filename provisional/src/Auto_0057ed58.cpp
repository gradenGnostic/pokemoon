// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float const_0057ed58_mul;
extern float const_0057ed58_sub;
extern float helper_0x4b6dfc(float);
extern "C" float Auto_0057ed58(float arg0) __asm__("Auto_0057ed58");
extern "C" float Auto_0057ed58(float arg0) {
float s16 = const_0057ed58_sub;
float s1 = const_0057ed58_mul;
float s0 = arg0 - s16;
s0 = s0 * s1;
s0 = helper_0x4b6dfc(s0);
s0 = s0 + s16;
return s0;
}
