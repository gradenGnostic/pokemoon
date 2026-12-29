// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00245a60(void*);
void* FUN_002432a8(void);
void FUN_0047babc(void*, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_00480af4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00480af4");
extern "C" void Auto_00480af4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
void* x = FUN_00245a60(arg0);
void* field = (uint8_t*)x + 0x50;
void* o = *(void**)field;
void** vt = *(void***)o;
((void(*)(void*))vt[2])(field);
void* y = FUN_002432a8();
uint32_t m1 = *(uint32_t*)((uint8_t*)y + 0x10);
uint32_t m2 = *(uint32_t*)((uint8_t*)y + 0x14);
uint32_t a = arg2 & ~m1;
uint32_t b = arg3 & ~m2;
if ((a | b) == 0) FUN_0047babc(arg0, a, arg2, arg3);
void* o2 = *(void**)field;
void** vt2 = *(void***)o2;
((void(*)(void*))vt2[3])(field);
}
