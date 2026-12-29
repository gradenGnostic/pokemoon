// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint64_t Auto_004a695c(void* arg0) __asm__("Auto_004a695c");
extern "C" uint64_t Auto_004a695c(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* obj = *(uint8_t**)(self + 0x14);
uint32_t (*fn)(void*) = *(uint32_t(**)(void*))(*(void**)obj);
uint32_t hi = fn((void*)obj);
uint32_t lo = *(uint32_t*)(self + 0x0C);
(void)*(uint8_t*)(self + 0x10C0u);
return ((uint64_t)hi << 32) | (uint64_t)lo;
}
