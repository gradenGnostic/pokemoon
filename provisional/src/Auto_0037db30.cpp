// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0010f2ac(void*, void*);
void FUN_0010f304(void*, void*, float);
extern "C" uint32_t Auto_0037db30(void* arg0, void* arg1) __asm__("Auto_0037db30");
extern "C" uint32_t Auto_0037db30(void* arg0, void* arg1) {
uint8_t* p = (uint8_t*)arg1 + 4;
void* r2 = *(void**)p;
void* r5 = *(void**)(p + 4);
float s16 = *(float*)((uint8_t*)arg1 + 0xC);
void* r0 = *(void**)((uint8_t*)arg0 + 0x44);
void* r1 = r2;
r0 = *(void**)((uint8_t*)r0 + 0x94);
r0 = *(void**)((uint8_t*)r0 + 0x2C);
r0 = *(void**)((uint8_t*)r0 + 0xE8);
void* r4 = FUN_0010f2ac(r0, r1);
uint8_t local[64] = {0};
FUN_0010f304(local, r5, s16);
if (r4 != 0) {
void* vt = *(void**)local;
typedef void* (*Fn)(void*, void*);
Fn f8 = *(Fn*)((uint8_t*)vt + 0x8);
void* r = f8(local, r4);
if (r != 0) {
Fn f16 = *(Fn*)((uint8_t*)vt + 0x10);
f16(local, r4);
}
}
return 0;
}
