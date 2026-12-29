// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t *DAT_00517F90;
extern "C" void Auto_00517f78() __asm__("Auto_00517f78");
extern "C" void Auto_00517f78() {
uint32_t v = *DAT_00517F90; if (v != 0) { *DAT_00517F90 = 0; }
}
