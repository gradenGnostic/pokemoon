// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003f128c(void* arg0);
extern "C" void* Auto_0041fbd4(void* arg0) __asm__("Auto_0041fbd4");
extern "C" void* Auto_0041fbd4(void* arg0) {
void* r0 = FUN_003f128c((uint8_t*)arg0 + 0x20);
*(uint32_t*)((uint8_t*)arg0 + 0x28) = (uint32_t)(uintptr_t)r0;
*(uint32_t*)((uint8_t*)r0 + 0x24) = *(uint32_t*)((uint8_t*)arg0 + 0x24);
return r0;
}
