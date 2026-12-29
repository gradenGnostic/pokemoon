// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00371420(void*);
void FUN_0036e7a8(int32_t, uint32_t*);
int32_t FUN_00582654(void*, void*, int32_t);
void FUN_00371448(void*);
extern void* LIT_0036F85C;
extern void* LIT_0036F884;
extern void* LIT_0036F89C;
extern "C" uint16_t Auto_0036f854(int32_t arg0, uint32_t* arg1) __asm__("Auto_0036f854");
extern "C" uint16_t Auto_0036f854(int32_t arg0, uint32_t* arg1) {
uint8_t sp[0x10];
void* r4 = LIT_0036F85C;
FUN_00371420(r4);
*reinterpret_cast<uint16_t*>(sp) = 0;
FUN_0036e7a8(arg0, arg1);
void* r5 = LIT_0036F884;
void* r0 = *reinterpret_cast<void**>(r5);
void* r1 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r0) + 8);
reinterpret_cast<void(*)(void*)>(r1)(r5);
void* r2 = LIT_0036F89C;
r0 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r5) + 4);
void* r6 = sp + 8;
*reinterpret_cast<void**>(sp + 8) = r2;
*reinterpret_cast<void**>(sp + 0xc) = r0;
FUN_00582654(sp, sp + 8, -1);
uint16_t ret = *reinterpret_cast<uint16_t*>(sp);
FUN_00371448(r4);
return ret;
}
