// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00220c94;
void* FUN_00240ba0(void* arg0);
extern "C" void* Auto_00220c7c(void* arg0) __asm__("Auto_00220c7c");
extern "C" void* Auto_00220c7c(void* arg0) {
*(uint32_t*)arg0 = DAT_00220c94; void* r0 = FUN_00240ba0((uint8_t*)arg0 + 0x20); return (void*)((uint8_t*)r0 - 0x20);
}
