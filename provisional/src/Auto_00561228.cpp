// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_00236f84(void*);
extern "C" void FUN_00561228(void*, void*);
extern "C" void Auto_00561228(void* arg0, void* arg1) __asm__("Auto_00561228");
extern "C" void Auto_00561228(void* arg0, void* arg1) {
if (arg1 == 0) return;
void* r6 = arg0;
void* r4 = arg1;
while (true) {
void* __next_c = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r4) + 0xc);
FUN_00561228(r6, __next_c);
void* __old = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r6) + 4);
void* r5 = r4;
void* __next = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r4) + 8);
*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r5) + 0xc) = __old;
FUN_00236f84(reinterpret_cast<uint8_t*>(r5) + 0x10);
*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r6) + 4) = r5;
if (__next == 0) break;
r4 = __next;
}
}
