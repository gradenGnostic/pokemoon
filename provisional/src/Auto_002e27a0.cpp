// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_002e1b88(void*, int32_t, uint32_t);
extern uint32_t DAT_002e27cc;
extern "C" void* Auto_002e27a0(void* arg0, int32_t arg1, uint32_t arg2) __asm__("Auto_002e27a0");
extern "C" void* Auto_002e27a0(void* arg0, int32_t arg1, uint32_t arg2) {
void* r = FUN_002e1b88(arg0, arg1, arg2);
uintptr_t v = (uintptr_t)DAT_002e27cc;
*(uintptr_t*)((uint8_t*)r + 0x0) = v;
*(uintptr_t*)((uint8_t*)r + 0x80) = v + 0x84;
*((uint8_t*)r + 0xf7) = 0;
*(uint32_t*)((uint8_t*)r + 0xf8) = 0;
*(uint32_t*)((uint8_t*)r + 0xfc) = 0;
return r;
}
