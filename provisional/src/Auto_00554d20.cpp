// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00554c38(uint32_t*, uint32_t*, uint32_t*);
extern "C" uint32_t* Auto_00554d20(uint32_t* arg0) __asm__("Auto_00554d20");
extern "C" uint32_t* Auto_00554d20(uint32_t* arg0) {
uint32_t it = *(uint32_t*)((uint8_t*)arg0 + 4); uint32_t end = *(uint32_t*)((uint8_t*)arg0 + 12); *(uint32_t*)arg0 = *(uint32_t*)(uintptr_t)0x00554D70; while (it != end) { uint32_t result = 0; uint32_t slot = it; FUN_00554c38(&result, arg0, &slot); it = result; } return arg0;
}
