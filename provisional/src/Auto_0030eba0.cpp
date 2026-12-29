// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004A6B50(uint32_t arg0);
extern "C" bool Auto_0030eba0(void* arg0) __asm__("Auto_0030eba0");
extern "C" bool Auto_0030eba0(void* arg0) {
uint32_t count = *(uint32_t*)((uint8_t*)arg0 + 0x84);
uint32_t v = *(uint32_t*)((uint8_t*)arg0 + 0xB4);
*(uint32_t*)((uint8_t*)arg0 + 0x84) = count + 1;
uint32_t r = 0;
if (v != 0) { r = FUN_004A6B50(v); }
return *(uint32_t*)((uint8_t*)arg0 + 0x84) != (r + 5);
}
