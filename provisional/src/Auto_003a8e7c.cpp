// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003aad14(uint32_t, uint32_t);
extern "C" uint32_t Auto_003a8e7c(void* arg0, uint8_t* arg1) __asm__("Auto_003a8e7c");
extern "C" uint32_t Auto_003a8e7c(void* arg0, uint8_t* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* other = arg1;
FUN_003aad14(*(uint32_t*)(self + 4), 0u);
uint32_t t = *(uint32_t*)(other + 4);
*(uint32_t*)(self + 0x30) = 0u;
*(uint32_t*)(self + 0x34) = t;
return 1u;
}
