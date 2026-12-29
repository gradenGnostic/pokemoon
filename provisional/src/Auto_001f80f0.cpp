// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001F810C;
void *FUN_00240ba0(void *arg0);
void *FUN_00232894(void *arg0);
extern "C" void* Auto_001f80f0(void* arg0) __asm__("Auto_001f80f0");
extern "C" void* Auto_001f80f0(void* arg0) {
*(uint32_t *)arg0 = DAT_001F810C;
void *r0 = FUN_00240ba0((uint8_t *)arg0 + 0xc);
return FUN_00232894((uint8_t *)r0 - 0xc);
}
