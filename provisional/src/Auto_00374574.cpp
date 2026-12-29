// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00374064(uint8_t*);
uint32_t FUN_00373e7c(uint8_t*, uint16_t, uint32_t, uint32_t);
void FUN_003aa4f0(uint32_t, uint32_t, uint32_t);
extern "C" void Auto_00374574(uint8_t* arg0) __asm__("Auto_00374574");
extern "C" void Auto_00374574(uint8_t* arg0) {
uint8_t* r4 = arg0;
uint8_t* r0 = *(uint8_t**)(arg0 + 4);
*(uint32_t*)(arg0 + 8) = *(uint32_t*)(r0 + 0x54);
uint32_t r2 = FUN_00374064(arg0);
uint16_t r1 = *(uint16_t*)(arg0 + 0x1c);
uint32_t r0b = FUN_00373e7c(arg0, r1, r2, 1);
*(uint32_t*)(arg0 + 0x18) = r0b;
FUN_003aa4f0(r0b, 0x3c, 0);
}
