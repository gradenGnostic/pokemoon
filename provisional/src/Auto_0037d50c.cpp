// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00380b1c(void*, uint32_t, uint32_t);
extern "C" bool Auto_0037d50c(void* arg0, void* arg1) __asm__("Auto_0037d50c");
extern "C" bool Auto_0037d50c(void* arg0, void* arg1) {
uint32_t a = *(uint32_t*)((uint8_t*)arg1 + 4);
uint32_t b = *(uint32_t*)((uint8_t*)arg1 + 8);
void* p = *(void**)((uint8_t*)arg0 + 0x44);
p = *(void**)((uint8_t*)p + 0x94);
p = *(void**)((uint8_t*)p + 0x34);
return FUN_00380b1c(p, a, b) != 0;
}
