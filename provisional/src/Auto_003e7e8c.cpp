// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float Auto_003e7e8c(float arg0, void* arg1) __asm__("Auto_003e7e8c");
extern "C" float Auto_003e7e8c(float arg0, void* arg1) {
void* p = arg1;
const float* v = static_cast<const float*>(p);
float a = v[0];
float b = v[4];
if (a < 0.0f) a = -a;
if (b < 0.0f) b = -b;
float m = a > b ? a : b;
if (m <= 0.0f) return 0.0f;
return arg0 / m;
}
