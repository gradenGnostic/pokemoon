// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *DAT_0023d384;
extern "C" uint32_t Auto_0023d370(uint32_t arg0) __asm__("Auto_0023d370");
extern "C" uint32_t Auto_0023d370(uint32_t arg0) {
uint32_t *p = (uint32_t *)(DAT_0023d384 + 0x40);
uint32_t prev = *p;
*p = arg0;
return prev;
}
