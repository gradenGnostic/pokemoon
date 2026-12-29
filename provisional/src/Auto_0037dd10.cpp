// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0010f2ac(void*, void*);
void FUN_0010f31c(void*);
extern "C" uint32_t Auto_0037dd10(void* arg0, void* arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_0037dd10");
extern "C" uint32_t Auto_0037dd10(void* arg0, void* arg1, uint32_t arg2, int32_t arg3) {
void* r0 = *(void**)((uint8_t*)arg0 + 0x44);
void* r1 = *(void**)((uint8_t*)arg1 + 0x4);
r0 = *(void**)((uint8_t*)r0 + 0x94);
r0 = *(void**)((uint8_t*)r0 + 0x2C);
r0 = *(void**)((uint8_t*)r0 + 0xE8);
void* r4 = FUN_0010f2ac(r0, r1);
if (r4 != 0) {
uint8_t local[64] = {0};
FUN_0010f31c(local);
void* vt = *(void**)local;
typedef void* (*Fn)(void*, void*);
Fn f8 = *(Fn*)((uint8_t*)vt + 0x8);
void* r = f8(local, r4);
if (r != 0) {
Fn f16 = *(Fn*)((uint8_t*)vt + 0x10);
f16(local, r4);
}
} else {
uint8_t local[64] = {0};
FUN_0010f31c(local);
}
return 0;
}
