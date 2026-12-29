// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0049fed0(void* arg0) __asm__("Auto_0049fed0");
extern "C" uint32_t Auto_0049fed0(void* arg0) {
uint32_t l_index;
uint8_t* l_base;
l_index = *(uint32_t*)((uint8_t*)arg0 + 0x10);
l_base = *(uint8_t**)((uint8_t*)arg0 + 0xc);
return *(uint32_t*)(l_base + l_index * 188 + 0x10);
}
