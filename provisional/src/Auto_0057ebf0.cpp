// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float k_0057ebf0_c0;
extern float k_0057ebf0_c1;
extern float k_0057ebf0_c2;
extern float k_0057ebf0_c3;
float sub_004b6688(float, float);
extern "C" float Auto_0057ebf0(float arg0) __asm__("Auto_0057ebf0");
extern "C" float Auto_0057ebf0(float arg0) {
float c0 = k_0057ebf0_c0;
float c1 = k_0057ebf0_c1;
float t = c0 - arg0;
if (t != c1) {
float u = t - c0;
float prod = u * k_0057ebf0_c2;
float called = sub_004b6688(k_0057ebf0_c3, prod);
return c0 - called;
}
return arg0;
}
