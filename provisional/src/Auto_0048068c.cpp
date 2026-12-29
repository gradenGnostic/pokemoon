// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001794d4(uint8_t*, void*);
void FUN_002feaa8(void*);
void* FUN_00190d9c(uint32_t);
uint32_t FUN_001002d8(uint8_t*, uint32_t, void*, uint8_t);
extern void* DAT_00480750;
extern void* DAT_00480754;
extern void* DAT_00480758;
extern "C" void Auto_0048068c(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_0048068c");
extern "C" void Auto_0048068c(uint8_t* arg0, uint8_t* arg1) {
uint8_t* self = arg0;
uint8_t* param = arg1;
*reinterpret_cast<void**>(self) = DAT_00480750;
FUN_001794d4(self + 4, DAT_00480754);
uint8_t* old = *reinterpret_cast<uint8_t**>(self + 4);
uint32_t field10 = *reinterpret_cast<uint32_t*>(param + 0x10);
uint32_t r6 = 1 + (field10 << 1);
if (old != 0) {
    uint8_t* r0 = old - 12;
    void* f = *reinterpret_cast<void**>(r0);
    if (f != 0) reinterpret_cast<void(*)(void*)>(f)(r0);
    else FUN_002feaa8(r0);
}
void* alloc = FUN_00190d9c(4 + (r6 << 1));
*reinterpret_cast<uint32_t*>(alloc) = r6;
uint8_t* buf = reinterpret_cast<uint8_t*>(alloc) + 4;
*reinterpret_cast<uint8_t**>(self + 4) = buf;
*reinterpret_cast<uint16_t*>(buf) = 0;
uint32_t r1v = *reinterpret_cast<uint32_t*>(param + 0x18);
uint8_t* srcBase = reinterpret_cast<uint8_t*>(*reinterpret_cast<uintptr_t*>(param + 0x0c)) + r1v;
uint32_t r6count = *reinterpret_cast<uint32_t*>(param + 0x10);
uint32_t r5sum = 0;
uint32_t r4i = 0;
uint8_t* r8buf = *reinterpret_cast<uint8_t**>(self + 4);
while (r4i < r6count) {
    uint8_t byte = srcBase[r4i];
    uint32_t inc = FUN_001002d8(r8buf + (r5sum << 1), 3, DAT_00480758, byte);
    ++r4i;
    r5sum += inc;
}
}
