// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002fe954(void* arg0, uint32_t arg1);
extern "C" void Auto_0043ad98(void* arg0) __asm__("Auto_0043ad98");
extern "C" void Auto_0043ad98(void* arg0) {
uint8_t* vptr = *(uint8_t**)arg0;
uint32_t (*fn)(void*) = *(uint32_t (**)(void*))(vptr + 0xc);
uint32_t result = fn(arg0);
FUN_002fe954((uint8_t*)arg0 + 4, result);
}
