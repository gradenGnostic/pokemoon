// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00577964(void* arg0, void* arg1, void* arg2);
extern "C" void Auto_001e1964(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_001e1964");
extern "C" void Auto_001e1964(void* arg0, uint32_t arg1, uint32_t arg2) {
uint32_t tmp[4];
tmp[0] = arg1;
tmp[1] = arg2;
FUN_00577964((void*)((uint8_t*)tmp + 8), (void*)((uint8_t*)arg0 + 0x3c), (void*)tmp);
}
