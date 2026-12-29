// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_002e31c4(void*);
extern uint32_t DAT_002df6d8;
extern "C" void* Auto_002df6ac(void* arg0) __asm__("Auto_002df6ac");
extern "C" void* Auto_002df6ac(void* arg0) {
void* r = FUN_002e31c4(arg0);
*(uint32_t*)((uint8_t*)r + 0x68) = 0;
uintptr_t v = (uintptr_t)DAT_002df6d8;
*(uintptr_t*)((uint8_t*)r + 0x0) = v;
*(uintptr_t*)((uint8_t*)r + 0x18) = v + 0x50;
*(uint32_t*)((uint8_t*)r + 0x6c) = 0;
*(uint32_t*)((uint8_t*)r + 0x70) = 0;
return r;
}
