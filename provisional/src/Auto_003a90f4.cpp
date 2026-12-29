// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_003a84c8(void* arg0, void* arg1);
extern "C" void Auto_003a90f4(void* arg0, uint32_t arg1) __asm__("Auto_003a90f4");
extern "C" void Auto_003a90f4(void* arg0, uint32_t arg1) {
uint8_t s[28];
*(uint8_t*)(s + 0x18) = 1;
*(uint8_t*)(s + 0x19) = 0;
*(uint32_t*)(s + 8) = 0;
*(uint32_t*)(s + 0x0c) = 0;
*(uint32_t*)(s + 0x10) = 0;
*(uint32_t*)(s + 0x14) = 0;
*(uint8_t*)(s + 0) = 7;
*(uint32_t*)(s + 4) = arg1;
FUN_003a84c8(arg0, s);
*(uint32_t*)((uint8_t*)arg0 + 0x2c) = arg1;
}
