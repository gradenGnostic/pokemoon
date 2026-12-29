// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_002328B4;
extern "C" uint8_t* Auto_00232898(uint32_t arg0) __asm__("Auto_00232898");
extern "C" uint8_t* Auto_00232898(uint32_t arg0) {
uint8_t* base = PTR_002328B4;
base[3] = (arg0 != 0) ? 1 : 0;
base[0x0A] = (uint8_t)arg0;
return (uint8_t*)arg0;
}
