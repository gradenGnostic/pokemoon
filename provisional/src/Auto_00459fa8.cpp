// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00459fc0;
uint8_t* FUN_0015afbc(uint8_t* arg0);
extern "C" uint8_t* Auto_00459fa8(uint8_t* arg0) __asm__("Auto_00459fa8");
extern "C" uint8_t* Auto_00459fa8(uint8_t* arg0) {
*(uint32_t*)arg0 = DAT_00459fc0;
return FUN_0015afbc(arg0 + 8) - 8;
}
