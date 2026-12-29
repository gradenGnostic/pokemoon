// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_0035eb28(uint8_t*);
void f_0035e910(void);
uint32_t f_0049bce0(uint8_t*);
extern "C" uint8_t* Auto_004681ac(uint8_t* arg0) __asm__("Auto_004681ac");
extern "C" uint8_t* Auto_004681ac(uint8_t* arg0) {
uint8_t tmp[8];
(void)tmp;
f_0035eb28(tmp);
f_0035e910();
*(uint32_t*)(arg0 + 0x0C) = f_0049bce0(tmp);
return tmp;
}
