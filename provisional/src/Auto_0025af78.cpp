// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_0025a96c(void);
extern "C" void Auto_0025af78(uint8_t arg0) __asm__("Auto_0025af78");
extern "C" void Auto_0025af78(uint8_t arg0) {
uint8_t* obj = FUN_0025a96c();
if (*(uint8_t*)(obj + 0x30) == 0) {
    *(uint8_t*)(obj + 0x08) = arg0;
}
}
