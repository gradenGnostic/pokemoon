// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void*);
int32_t FUN_001e12d4(void*, void*);
int32_t FUN_00483fb0(void*);
void FUN_0054d878(void*, void*);
void* FUN_00240c90(void*, void*);
uint32_t LIT_0x54df5c;
uint32_t LIT_0x54df98;
extern "C" void Auto_0054def8(void* arg0) __asm__("Auto_0054def8");
extern "C" void Auto_0054def8(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t sp[0x20];
void* r0 = FUN_00232050(self);
void* r1 = *(void**)(self + 0x68);
void* r0b = *(void**)((uint8_t*)r0 + 0x10);
int32_t cmp = FUN_001e12d4(r0b, r1);
if (cmp == 0) {
*(uint32_t*)(sp + 0x1c) = LIT_0x54df5c;
void* r0c = FUN_00240c90(sp + 0x10, sp + 0x1c);
FUN_0054d878(self, r0c);
return;
}
int32_t r0d = FUN_00483fb0(self + 0x1d0);
if (r0d == 0) {
FUN_0054d878(self, self + 0x1d0);
return;
}
if (self[0xa0] == 2) {
*(uint32_t*)(sp + 0xc) = LIT_0x54df98;
void* r0e = FUN_00240c90(sp, sp + 0xc);
FUN_0054d878(self, r0e);
return;
}
uint32_t* src = (uint32_t*)(self + 0xc8);
uint32_t* dst = (uint32_t*)(sp + 0x10);
dst[0] = src[0];
dst[1] = src[1];
dst[2] = src[2];
FUN_0054d878(self, sp + 0x10);
}
