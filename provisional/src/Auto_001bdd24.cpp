// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_pool_001BDD68[];
extern "C" void Auto_001bdd24(uint32_t* arg0, uint32_t arg1, uint8_t* arg2) __asm__("Auto_001bdd24");
extern "C" void Auto_001bdd24(uint32_t* arg0, uint32_t arg1, uint8_t* arg2) {
uintptr_t vtable = *(uintptr_t*)arg2;
uint32_t (*fn)(uint8_t*) = *(uint32_t (**)(uint8_t*))(vtable + 8);
uint32_t r = fn(arg2);
uint8_t* g = g_pool_001BDD68;
uint32_t lo;
uint32_t hi;
if (r == 2 || r == 3) {
  lo = *(uint32_t*)(g + 0x38);
  hi = *(uint32_t*)(g + 0x3c);
} else {
  lo = *(uint32_t*)(g + 0x80);
  hi = *(uint32_t*)(g + 0x84);
}
arg0[0] = lo;
arg0[1] = hi;
}
