// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0017ea50(void* arg0) __asm__("Auto_0017ea50");
extern "C" uint32_t Auto_0017ea50(void* arg0) {
uint8_t* obj = *(uint8_t**)((uint8_t*)arg0 + 0xC);
uint32_t (*fn)(void*) = *(uint32_t (**)(void*))(*(uint8_t**)obj + 8);
uint32_t res = fn((void*)obj);
return res ^ 1;
}
