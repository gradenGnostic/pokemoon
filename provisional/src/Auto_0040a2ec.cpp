// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00264560(void* arg0);
extern "C" void* Auto_0040a2ec(void* arg0) __asm__("Auto_0040a2ec");
extern "C" void* Auto_0040a2ec(void* arg0) {
void* r = FUN_00264560((void*)((uint8_t*)arg0 + 0x20));
*(void**)((uint8_t*)arg0 + 0x18) = r;
return r;
}
