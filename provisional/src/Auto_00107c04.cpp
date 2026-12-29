// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* DAT_00107c10;
extern "C" void Auto_00107c04(uint8_t arg0) __asm__("Auto_00107c04");
extern "C" void Auto_00107c04(uint8_t arg0) {
DAT_00107c10[12] = (uint8_t)arg0;
}
