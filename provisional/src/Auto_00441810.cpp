// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_00441878;
void FUN_0x2fe954(void*, void*);
void* FUN_0x4b4a00(void*, void*, uint32_t);
void FUN_0x172c9c(void*);
uint32_t FUN_0x42a9f4(uint16_t, uint16_t);
void FUN_0x30181c(void*);
uint32_t FUN_0x3ed8d8();
extern "C" void Auto_00441810(void* arg0, void* arg1) __asm__("Auto_00441810");
extern "C" void Auto_00441810(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
FUN_0x2fe954(self + 4, (void*)0x200);
uint32_t* flagsPtr = (uint32_t*)(self + 0xc);
uint32_t flags = *flagsPtr;
flags |= 1u;
*flagsPtr = flags;
uint32_t r = FUN_0x3ed8d8();
flags = *flagsPtr;
if (r == 1u || r == 8u) flags &= ~2u; else flags |= 2u;
*flagsPtr = flags;
uint32_t* arr = (uint32_t*)(self + 0x110);
arr[0] = 0xFFFFFFFFu;
arr[1] = 0xFFFFFFFFu;
if (arg1 != 0) {
void* g = g_00441878;
void* r5 = FUN_0x4b4a00(g, arg1, 1u);
uint32_t r6 = 0;
if (r5 != 0) {
FUN_0x2fe954(r5, g);
FUN_0x172c9c(r5);
uint16_t a = *(uint16_t*)((uint8_t*)r5 + 0x1004);
uint16_t b = *(uint16_t*)((uint8_t*)r5 + 0x1006);
r6 = FUN_0x42a9f4(a, b);
FUN_0x30181c(r5);
}
*(uint32_t*)(self + 0x134) = r6;
}
flags = *(uint32_t*)(self + 0xc);
flags |= 0x10u;
*(uint32_t*)(self + 0xc) = flags;
}
