// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t FUN_0019d604(void*);
extern "C" void FUN_00173e18();
extern "C" void* FUN_001a1588(void*);
extern "C" void* FUN_0019d754(void*);
extern "C" void* Auto_004ae28c(uint8_t* arg0) __asm__("Auto_004ae28c");
extern "C" void* Auto_004ae28c(uint8_t* arg0) {
uint8_t* r4 = arg0 - 0x10;
*(uint32_t*)(void*)r4 = *(uint32_t*)(void*)(uintptr_t)0x004AE2F8;
*(uint32_t*)(void*)(r4 + 0x10) = *(uint32_t*)(void*)(uintptr_t)0x004AE2F8 + 0x134;
if (*(uint8_t*)(r4 + 0x14) != 0) {
    if (FUN_0019d604(r4) != 0) {
        *(uint8_t*)(r4 + 0x14) = 0;
    }
}
FUN_00173e18();
void* r0 = FUN_001a1588(r4 + 0x18);
return FUN_0019d754((uint8_t*)r0 - 0x18);
}
