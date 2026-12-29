// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0013a4c4(void*, void*, int32_t, int32_t);
void FUN_0013a56c(void*, int32_t, int32_t);
uint8_t FUN_0034f3ac(void*);
extern "C" void Auto_0034f320(void* arg0, int32_t arg1) __asm__("Auto_0034f320");
extern "C" void Auto_0034f320(void* arg0, int32_t arg1) {
uint8_t sp[0x2c];
int32_t r7 = 0;
void* r4 = arg0;
int32_t r5 = arg1;
int32_t r2 = r5;
int32_t r3 = r7;
void* r1 = sp + 4;
void* r0 = sp;
*reinterpret_cast<int32_t*>(sp) = r7;
*reinterpret_cast<int32_t*>(sp + 4) = r7;
int32_t r6 = FUN_0013a4c4(sp, sp + 4, r5, 0);
FUN_0013a56c(sp + 8, r5, 0);
uint16_t t1 = *reinterpret_cast<uint16_t*>(sp + 0x18);
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r4) + 0x110) = t1;
uint16_t t2 = *reinterpret_cast<uint16_t*>(sp + 0x1a);
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r4) + 0x114) = t2;
int32_t t3 = *reinterpret_cast<int32_t*>(sp);
*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(r4) + 0x10c) = t3;
void* r0v = *reinterpret_cast<void**>(sp + 0x14);
uint8_t b = FUN_0034f3ac(r0v);
*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r4) + 0x118) = b;
uint8_t c = *reinterpret_cast<uint8_t*>(sp + 0x1d);
*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(r4) + 0xc) = r6;
r4 = reinterpret_cast<uint8_t*>(r4) + 0xc;
r4 = reinterpret_cast<uint8_t*>(r4) + 0x110;
int32_t val = (c == 0) ? 1 : 0;
*reinterpret_cast<int32_t*>(r4) = val;
*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(r4) + 4) = 0;
}
