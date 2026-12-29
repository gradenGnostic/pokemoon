// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_003e9510(float arg0, void* arg1) __asm__("Auto_003e9510");
extern "C" uint32_t Auto_003e9510(float arg0, void* arg1) {
float* p = (float*)arg1;
float d = p[4] - p[0];
if (!(d > arg0)) return 1;
d = p[5] - p[1];
if (!(d > arg0)) return 1;
d = p[6] - p[2];
if (!(d > arg0)) return 1;
return 0;
}
