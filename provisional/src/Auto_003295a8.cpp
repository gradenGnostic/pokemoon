// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003295dc;
extern "C" void* Auto_003295a8(void* arg0) __asm__("Auto_003295a8");
extern "C" void* Auto_003295a8(void* arg0) {
uint32_t r1 = *(uint32_t*)((uint8_t*)arg0 + 0xc);
void* r4 = arg0;
*(uint32_t*)arg0 = DAT_003295dc;
if (r1 != 0u) {
 void* r0 = *(void**)((uint8_t*)arg0 + 4);
 uint32_t* vtbl = *(uint32_t**)r0;
 void (*fn)(void*, uint32_t) = (void(*)(void*, uint32_t))(uintptr_t)vtbl[4];
 fn(r0, r1);
}
return r4;
}
