// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00557f5c(uint8_t *arg0, uint32_t arg1, uint8_t *arg2, uint32_t *arg3);
extern "C" uint32_t Auto_00524f84(uint8_t* arg0, uint32_t arg1, uint8_t* arg2, uint32_t arg3) __asm__("Auto_00524f84");
extern "C" uint32_t Auto_00524f84(uint8_t* arg0, uint32_t arg1, uint8_t* arg2, uint32_t arg3) {
uint32_t v = arg3; return FUN_00557f5c(arg0, arg1, arg2, &v);
}
