// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint16_t* Auto_00100d4e(uint16_t* arg0, const uint16_t* arg1) __asm__("Auto_00100d4e");
extern "C" uint16_t* Auto_00100d4e(uint16_t* arg0, const uint16_t* arg1) {
uint16_t* d = arg0;
const uint16_t* s = arg1;
while (*d != 0) {
  d++;
}
do {
  *d = *s;
  d++;
  s++;
} while (*(s - 1) != 0);
return arg0;
}
