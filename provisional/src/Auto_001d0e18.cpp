// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001d0e48;
void FUN_001e07b8(uint32_t);
void* FUN_001a1588(void*);
void* FUN_0019d754(void*);
extern "C" void* Auto_001d0e18(void* arg0) __asm__("Auto_001d0e18");
extern "C" void* Auto_001d0e18(void* arg0) {
*(uint32_t*)arg0 = DAT_001d0e48;
FUN_001e07b8(DAT_001d0e48);
void *r = FUN_001a1588((void*)((uint8_t*)arg0 + 0x54));
r = FUN_001a1588((void*)((uint8_t*)r - 0x44));
return FUN_0019d754((void*)((uint8_t*)r - 0x10));
}
