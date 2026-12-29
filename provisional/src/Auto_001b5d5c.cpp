// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00245a60(int32_t);
extern "C" void Auto_001b5d5c(int32_t arg0) __asm__("Auto_001b5d5c");
extern "C" void Auto_001b5d5c(int32_t arg0) {
void* r0 = FUN_00245a60(arg0);
uint8_t* r4 = (uint8_t*)r0 + 0x50;
void** vtable = *(void***)r4;
void* fn = vtable[2];
((void(*)(void*))fn)(r4);
*(uint32_t*)((uint8_t*)arg0 + 0x94) = 0u;
fn = vtable[3];
((void(*)(void*))fn)(r4);
}
