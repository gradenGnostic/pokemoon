// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_001bb798(uint32_t);
void* FUN_00589864(uint32_t, void*);
void FUN_0018e254(void*, void*, void*, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_0054366c(void* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0054366c");
extern "C" void Auto_0054366c(void* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t sp[0x28];
uint32_t t = *reinterpret_cast<uint32_t*>(arg1 + 0x58) >> 22;
t = FUN_001bb798(t);
sp[0x18] = 1;
void* r0 = FUN_00589864(t + 0x10, sp + 0x18);
void* r0p = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r0) + 0x14);
*reinterpret_cast<uint32_t*>(sp) = arg2;
*reinterpret_cast<uint32_t*>(sp + 4) = arg3;
FUN_0018e254(r0p, arg1, arg1 + 0x80, 1, arg2, arg3);
t = *reinterpret_cast<uint32_t*>(arg1 + 0x58) >> 22;
t = FUN_001bb798(t);
sp[0x14] = 2;
r0 = FUN_00589864(t + 0x10, sp + 0x14);
r0p = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r0) + 0x14);
*reinterpret_cast<uint32_t*>(sp) = arg2;
*reinterpret_cast<uint32_t*>(sp + 4) = arg3;
FUN_0018e254(r0p, arg1, arg1 + 0x90, 2, arg2, arg3);
t = *reinterpret_cast<uint32_t*>(arg1 + 0x58) >> 22;
t = FUN_001bb798(t);
sp[0x10] = 3;
r0 = FUN_00589864(t + 0x10, sp + 0x10);
r0p = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r0) + 0x14);
*reinterpret_cast<uint32_t*>(sp) = arg2;
*reinterpret_cast<uint32_t*>(sp + 4) = arg3;
FUN_0018e254(r0p, arg1, arg1 + 0xa0, 3, arg2, arg3);
t = *reinterpret_cast<uint32_t*>(arg1 + 0x58) >> 22;
t = FUN_001bb798(t);
sp[0x0c] = 4;
r0 = FUN_00589864(t + 0x10, sp + 0x0c);
r0p = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r0) + 0x14);
*reinterpret_cast<uint32_t*>(sp) = arg2;
*reinterpret_cast<uint32_t*>(sp + 4) = arg3;
FUN_0018e254(r0p, arg1, arg1 + 0xe4, 4, arg2, arg3);
}
