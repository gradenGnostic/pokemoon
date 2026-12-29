// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001a146c(uint8_t* arg0, uint32_t arg1);
extern "C" void Auto_001d0b68(uint8_t* arg0, uint32_t arg1) __asm__("Auto_001d0b68");
extern "C" void Auto_001d0b68(uint8_t* arg0, uint32_t arg1) {
FUN_001a146c(arg0 + 0x10, arg1);
FUN_001a146c(arg0 + 0x54, arg1);
}
