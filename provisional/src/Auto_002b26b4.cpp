// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_2B241C(uint8_t* p, float f);
extern const float kFloatConst;
extern "C" uint32_t Auto_002b26b4(uint8_t* arg0) __asm__("Auto_002b26b4");
extern "C" uint32_t Auto_002b26b4(uint8_t* arg0) {
sub_2B241C(arg0, kFloatConst);
return (uint32_t)arg0;
}
