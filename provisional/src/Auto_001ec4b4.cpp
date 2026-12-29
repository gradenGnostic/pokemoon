// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00181594(void*);
void* FUN_00554e4c(void*);
void FUN_002feaa8(void*);
extern "C" void Auto_001ec4b4(void* arg0) __asm__("Auto_001ec4b4");
extern "C" void Auto_001ec4b4(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)p = *(const uint32_t*)(uintptr_t)0x001EC528;
void* r5 = *(void**)(p + 0x18);
void* r0 = *(void**)r5;
((void(*)(void*))*(void**)((uint8_t*)r0 + 8))(r5);
FUN_00181594(arg0);
void* r1 = *(void**)r5;
((void(*)(void*))*(void**)((uint8_t*)r1 + 0xc))(r5);
*(uint32_t*)p = *(const uint32_t*)(uintptr_t)0x001EC52C;
FUN_00181594(arg0);
void* t = FUN_00554e4c((uint8_t*)arg0 + 4);
uint8_t* r0p = (uint8_t*)t - 4;
r0p = r0p - 8;
uint32_t r1v = *(uint32_t*)r0p;
if (r1v != 0) {
  ((void(*)(void*))(uintptr_t)r1v)(r0p);
} else {
  FUN_002feaa8(r0p);
}
}
