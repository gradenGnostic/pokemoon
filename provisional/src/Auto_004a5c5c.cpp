// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float FUN_004a4588(void* arg0, uint32_t arg1);
extern "C" float Auto_004a5c5c(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_004a5c5c");
extern "C" float Auto_004a5c5c(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* base = *(uint8_t**)((uint8_t*)arg0 + 4);
uint8_t* table = *(uint8_t**)(base + 0xE8);
void* elem = (void*)(table + (uint32_t)arg1 * 0x2B0u);
return FUN_004a4588(&elem, arg2);
}
