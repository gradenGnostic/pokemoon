// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002c6e10;
extern void FUN_002c5d70(void*);
extern void* FUN_002c5eec(void*);
extern "C" void* Auto_002c6de4(void* arg0) __asm__("Auto_002c6de4");
extern "C" void* Auto_002c6de4(void* arg0) {
uint32_t m = *(uint32_t*)((uint8_t*)arg0 + 8);
*(uintptr_t*)((uint8_t*)arg0 + 0) = (uintptr_t)DAT_002c6e10;
if (m != 0) {
    FUN_002c5d70(arg0);
}
return FUN_002c5eec(arg0);
}
