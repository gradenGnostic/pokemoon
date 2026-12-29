// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const double g_literal_00480f18;
extern "C" double Auto_00480f00(const uint8_t* arg0) __asm__("Auto_00480f00");
extern "C" double Auto_00480f00(const uint8_t* arg0) {
if (arg0[8] == 2) {
  return *(const double*)arg0;
}
return g_literal_00480f18;
}
