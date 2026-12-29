// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_00100ea4(uint16_t* arg0) __asm__("Auto_00100ea4");
extern "C" int32_t Auto_00100ea4(uint16_t* arg0) {
int32_t count = 0;
while (*arg0 != 0) {
  ++count;
  ++arg0;
}
return count;
}
