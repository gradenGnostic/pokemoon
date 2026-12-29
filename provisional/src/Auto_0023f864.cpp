// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *DAT_0023f870;
extern "C" void Auto_0023f864(uint32_t arg0) __asm__("Auto_0023f864");
extern "C" void Auto_0023f864(uint32_t arg0) {
*(uint32_t *)(DAT_0023f870 + 0x38) = arg0;
}
