// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00361c6c(void* arg0);
extern uint32_t DAT_00364ac4;
extern "C" uint32_t* Auto_00364a80(uint32_t* arg0) __asm__("Auto_00364a80");
extern "C" uint32_t* Auto_00364a80(uint32_t* arg0) {
uint32_t i;
arg0 = (uint32_t*)FUN_00361c6c((void*)arg0);
arg0[0] = DAT_00364ac4;
for (i = 0; i < 32; i++) { *(uint32_t*)((uint8_t*)arg0 + 0x34 + i * 4) = 0; }
return arg0;
}
