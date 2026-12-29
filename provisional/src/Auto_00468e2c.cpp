// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003e67dc(void* arg0);
extern "C" void Auto_00468e2c(void* arg0, uint16_t* arg1) __asm__("Auto_00468e2c");
extern "C" void Auto_00468e2c(void* arg0, uint16_t* arg1) {
uint8_t v = *((uint8_t*)arg0 + 0x23E); if (v != 1) { uint8_t v2 = *((uint8_t*)arg0 + 0x244); if (v2 != 1) { return; } } { uint16_t cur = *(uint16_t*)((uint8_t*)arg0 + 0x2A); uint16_t src = *arg1; cur = (uint16_t)((cur & (uint16_t)~7u) | (src & (uint16_t)7u)); *(uint16_t*)((uint8_t*)arg0 + 0x2A) = cur; } FUN_003e67dc((uint8_t*)arg0 + 0x4C); return;
}
