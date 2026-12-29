// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_0025a96c(void);
extern "C" void Auto_0025abc8(void* arg0) __asm__("Auto_0025abc8");
extern "C" void Auto_0025abc8(void* arg0) {
uint8_t* obj = FUN_0025a96c();
uint8_t* dst = (uint8_t*)arg0;
*(uint32_t*)(dst + 0) = *(uint32_t*)(obj + 0);
*(uint32_t*)(dst + 4) = *(uint32_t*)(obj + 4);
}
