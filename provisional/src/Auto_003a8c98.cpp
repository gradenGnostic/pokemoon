// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003a84c8(void* arg0, void* arg1);
extern "C" void Auto_003a8c98(void* arg0) __asm__("Auto_003a8c98");
extern "C" void Auto_003a8c98(void* arg0) {
uint8_t s[28];
*(uint32_t*)(s + 4) = 0;
*(uint8_t*)(s + 24) = 1;
*(uint32_t*)(s + 8) = 0;
*(uint32_t*)(s + 12) = 0;
*(uint32_t*)(s + 16) = 0;
*(uint32_t*)(s + 20) = 0;
*(uint8_t*)(s + 25) = 0;
*(uint8_t*)(s + 0) = 11;
FUN_003a84c8(arg0, (void*)s);
}
