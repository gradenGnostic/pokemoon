// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003a84c8(void* arg0, void* arg1);
extern "C" void Auto_003a8990(void* arg0, uint32_t arg1) __asm__("Auto_003a8990");
extern "C" void Auto_003a8990(void* arg0, uint32_t arg1) {
uint8_t s[28];
*(uint8_t*)(s + 24) = 1;
*(uint8_t*)(s + 25) = 0;
*(uint32_t*)(s + 8) = 0;
*(uint32_t*)(s + 12) = 0;
*(uint32_t*)(s + 16) = 0;
*(uint32_t*)(s + 20) = 0;
*(uint32_t*)(s + 4) = arg1;
*(uint8_t*)(s + 0) = 10;
FUN_003a84c8(arg0, (void*)s);
}
