// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0031a3b0(uint8_t*);
uint8_t* FUN_00491604(uint8_t*, uint32_t);
void FUN_0031a338(uint8_t*);
extern "C" uint16_t Auto_00492010(uint8_t* arg0, uint32_t arg1) __asm__("Auto_00492010");
extern "C" uint16_t Auto_00492010(uint8_t* arg0, uint32_t arg1) {
if (arg1 >= 4u) {
    return 0;
}
FUN_0031a3b0(arg0);
uint8_t* base = FUN_00491604(arg0, 0u);
uint16_t result = *(uint16_t*)(base + arg1 * 2u + 26);
FUN_0031a338(arg0);
return result;
}
