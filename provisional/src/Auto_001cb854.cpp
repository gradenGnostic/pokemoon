// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* fn_0x268380(void*, void*, void*);
void fn_0x1cba48(void*, void*);
extern "C" void Auto_001cb854(void* arg0, void* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_001cb854");
extern "C" void Auto_001cb854(void* arg0, void* arg1, uint8_t* arg2, uint8_t* arg3) {
void* r4 = arg1; void* r8 = arg0; void* r0 = (uint8_t*)r4 + 0x105c; void* r6 = arg2; void* r1 = *reinterpret_cast<void**>(r0); void* r7 = arg3; void* r5 = r0; void* m = *reinterpret_cast<void**>((uint8_t*)r1 + 8); ((void(*)(void*))m)(r5); void* r2 = r7; void* r1b = r6; void* r0b = (uint8_t*)r4 + 0x38; void* r0r = fn_0x268380(r0b, r1b, r2); void* r1c = r0r; void* r0c = r8; fn_0x1cba48(r0c, r1c); void* r1d = *reinterpret_cast<void**>(r5); void* r0d = r5; void* r1e = *reinterpret_cast<void**>((uint8_t*)r1d + 0xc); ((void(*)(void*))r1e)(r0d);
}
