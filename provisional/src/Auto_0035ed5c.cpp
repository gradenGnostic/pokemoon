// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0035f0ec(void*);
int32_t FUN_00106464(void*, void*, void*, void*);
void FUN_00107750(int32_t);
extern void* LIT_0035ED88;
extern void* LIT_0035ED98;
extern void* LIT_0035ED9C;
extern void* LIT_0035EDA4;
extern "C" void Auto_0035ed5c(void* arg0, uint32_t arg1) __asm__("Auto_0035ed5c");
extern "C" void Auto_0035ed5c(void* arg0, uint32_t arg1) {
uint8_t sp[0x34];
void* r4 = arg0;
void* r0 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r4) + 0x18);
FUN_0035f0ec(r0);
void* ip = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r4) + 0x10);
*reinterpret_cast<void**>(sp + 0x18) = r4;
r0 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r4) + 0x14);
*reinterpret_cast<uint32_t*>(sp + 0x20) = 4;
*reinterpret_cast<void**>(sp + 0x24) = LIT_0035ED88;
*reinterpret_cast<void**>(sp + 0x28) = LIT_0035ED98;
*reinterpret_cast<void**>(sp + 0x2c) = LIT_0035EDA4;
void* t = r0;
void* a = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(t) + 0x1c);
void* b = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(t) + 0x20);
r0 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(a) + reinterpret_cast<uintptr_t>(b));
*reinterpret_cast<int32_t*>(sp + 8) = -2;
*reinterpret_cast<uint32_t*>(sp + 12) = 0;
*reinterpret_cast<void**>(sp) = r0;
*reinterpret_cast<uint32_t*>(sp + 4) = arg1;
void* r3 = sp + 0x18;
void* r1 = sp + 0x20;
int32_t res = FUN_00106464(ip, r1, LIT_0035ED9C, r3);
if (res < 0) FUN_00107750(res);
}
