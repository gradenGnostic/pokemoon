// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00224d10;
void* FUN_001a1588(void* arg0);
void* FUN_001ac764(void* arg0);
void* FUN_0017a54c(void* arg0);
extern "C" void* Auto_00224cc0(void* arg0) __asm__("Auto_00224cc0");
extern "C" void* Auto_00224cc0(void* arg0) {
*(uint32_t*)arg0 = DAT_00224d10; void* obj = *(void**)((uint8_t*)arg0 + 0x44); if (obj != 0) { void* vtbl = *(void**)obj; ((void (*)(void*))*(void**)((uint8_t*)vtbl + 4))(obj); *(void**)((uint8_t*)arg0 + 0x44) = (void*)0; } void* r0 = FUN_001a1588((uint8_t*)arg0 + 0x48); r0 = FUN_001ac764((uint8_t*)r0 - 0x48); return FUN_0017a54c(r0);
}
