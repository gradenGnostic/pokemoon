// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00524e34(uint32_t arg0);
void FUN_00278958(uint32_t arg0);
extern "C" void Auto_0034ae28(void* arg0) __asm__("Auto_0034ae28");
extern "C" void Auto_0034ae28(void* arg0) {
FUN_00524e34(*(uint32_t *)0x0034AE58);
if (*(uint32_t *)((uint8_t *)arg0 + 0x108) != 0) {
    *(uint32_t *)((uint8_t *)arg0 + 0x108) = 0;
    FUN_00278958(0);
}
}
