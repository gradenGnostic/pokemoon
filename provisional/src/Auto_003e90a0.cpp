// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float Auto_003e90a0(float arg0, float arg1, float arg2) __asm__("Auto_003e90a0");
extern "C" float Auto_003e90a0(float arg0, float arg1, float arg2) {
if (arg0 <= arg1) return 0.0f;
if (arg0 >= arg2) return 1.0f;
return (arg0 - arg1) / (arg2 - arg1);
}
