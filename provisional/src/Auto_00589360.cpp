// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float Auto_00589360(void* arg0) __asm__("Auto_00589360");
extern "C" float Auto_00589360(void* arg0) {
uint8_t* o = reinterpret_cast<uint8_t*>(arg0);
float f0 = *reinterpret_cast<float*>(o);
float f1 = *reinterpret_cast<float*>(o + 4);
int32_t i0 = *reinterpret_cast<int32_t*>(o + 8);
int32_t i1 = *reinterpret_cast<int32_t*>(o + 12);
if (i1 >= i0) return f1;
return f0 + (f1 - f0) * static_cast<float>(i1) / static_cast<float>(i0);
}
