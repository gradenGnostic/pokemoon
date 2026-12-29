// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00174e5c(void* arg0);
extern "C" void Auto_00174b78(uint8_t* arg0, int32_t arg1) __asm__("Auto_00174b78");
extern "C" void Auto_00174b78(uint8_t* arg0, int32_t arg1) {
FUN_00174e5c(arg0 + 0x18);
*(int32_t*)(arg0 + 0x54) = *(int32_t*)(arg0 + 0x54) - 1;
}
