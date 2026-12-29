// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003aacd4(uint8_t* arg0, uint32_t arg1);
extern "C" uint32_t Auto_003a89d4(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_003a89d4");
extern "C" uint32_t Auto_003a89d4(uint8_t* arg0, uint8_t* arg1) {
uint8_t b = *(uint8_t*)arg1;
uint32_t v1 = *(uint32_t*)(arg1 + 12);
uint8_t* v0 = *(uint8_t**)(arg0 + 4);
(void)b;
FUN_003aacd4(v0, v1);
return 1;
}
