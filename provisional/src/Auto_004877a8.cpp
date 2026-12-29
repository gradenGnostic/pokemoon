// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_004877a8(uint32_t* arg0, uint32_t* arg1, uint32_t arg2) __asm__("Auto_004877a8");
extern "C" uint32_t Auto_004877a8(uint32_t* arg0, uint32_t* arg1, uint32_t arg2) {
uint8_t* base = *(uint8_t**)arg0;
if (base == 0) return 0;
uint32_t count = *(uint32_t*)base;
if (count <= arg2) return 0;
uint32_t off = *(uint32_t*)(base + 8 + (uintptr_t)arg2 * 8);
uintptr_t entry_addr = (uintptr_t)base + (uintptr_t)off;
if (entry_addr == 0) return 0;
uint8_t* entry = (uint8_t*)entry_addr;
arg1[0] = *(uint32_t*)entry;
uint32_t v2 = *(uint32_t*)(entry + 8);
uint32_t b4 = *(uint32_t*)((uint8_t*)arg0 + 4);
if (v2 == 0xFFFFFFFFu) arg1[1] = 0;
else arg1[1] = b4 + v2;
return 1;
}
