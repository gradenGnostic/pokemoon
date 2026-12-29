// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_dat_00107bf0;
extern "C" void Auto_00107be4(uint32_t arg0) __asm__("Auto_00107be4");
extern "C" void Auto_00107be4(uint32_t arg0) {
*(uint32_t *)((uint8_t *)(uintptr_t)g_dat_00107bf0 + 0x10) = arg0;
}
