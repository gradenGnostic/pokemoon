// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0048eaa4(void* arg0, uint32_t arg1) __asm__("Auto_0048eaa4");
extern "C" uint32_t Auto_0048eaa4(void* arg0, uint32_t arg1) {
uint8_t* p = (uint8_t*)arg0;
uint32_t base = *(uint32_t*)(p + 4);
uint32_t count = *(uint32_t*)(p + 0x14);
uint32_t* table = *(uint32_t**)(p + 0x18);
uint32_t addr = 0u;
if (base != 0u && count > arg1) {
  addr = table[arg1] + base;
}
if (addr != 0u) return *(uint32_t*)addr;
return 0xFFFFFFFFu;
}
