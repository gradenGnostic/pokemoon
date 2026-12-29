// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00245a60(int32_t);
extern "C" void Auto_001b5d20(int32_t arg0, uint32_t arg1) __asm__("Auto_001b5d20");
extern "C" void Auto_001b5d20(int32_t arg0, uint32_t arg1) {
void* r0 = FUN_00245a60(arg0);
uint8_t* r4 = (uint8_t*)r0 + 0x50;
void** vtable = *(void***)r4;
void* fn = vtable[2];
((void(*)(void*))fn)(r4);
*(uint32_t*)((uint8_t*)arg0 + 0x94) = arg1;
fn = vtable[3];
((void(*)(void*))fn)(r4);
}
