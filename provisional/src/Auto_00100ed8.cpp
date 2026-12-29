// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* Auto_00100ed8(uint8_t* arg0, const uint8_t* arg1) __asm__("Auto_00100ed8");
extern "C" uint8_t* Auto_00100ed8(uint8_t* arg0, const uint8_t* arg1) {
uint8_t* d = arg0;
const uint8_t* s = arg1;
uint8_t c;
while (*d != 0) d++;
do {
    c = *s;
    s++;
    *d = c;
    d++;
} while (c != 0);
return arg0;
}
