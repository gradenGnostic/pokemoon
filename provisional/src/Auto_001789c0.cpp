// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void SVC_0x23(uint32_t);
void FUN_030181c(void*);
extern "C" void Auto_001789c0(int32_t arg0) __asm__("Auto_001789c0");
extern "C" void Auto_001789c0(int32_t arg0) {
void* p = reinterpret_cast<void*>(static_cast<uintptr_t>(arg0));
uint8_t* b = reinterpret_cast<uint8_t*>(p);
uint32_t* h = reinterpret_cast<uint32_t*>(b + 4);
if (*h) SVC_0x23(*h);
*h = 0;
FUN_030181c(p);
}
