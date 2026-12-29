// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_00316af0;
void FUN_00108a70(void *, uint32_t);
extern "C" uint32_t* Auto_00316ac4(uint32_t* arg0) __asm__("Auto_00316ac4");
extern "C" uint32_t* Auto_00316ac4(uint32_t* arg0) {
arg0[0] = g_00316af0;
*((uint8_t *)arg0 + 4) = 0;
FUN_00108a70((uint8_t *)arg0 + 6, 0x42);
return arg0;
}
