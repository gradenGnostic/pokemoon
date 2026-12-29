// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004c3b9c() __asm__("Auto_004c3b9c");
extern "C" void Auto_004c3b9c() {
uintptr_t g1 = *reinterpret_cast<uintptr_t*>((uintptr_t)0x004C3BEC);
uintptr_t g2ptr = *reinterpret_cast<uintptr_t*>((uintptr_t)0x004C3BF0);
*reinterpret_cast<uint32_t*>(g1) = 0;
uint32_t local = 0;
uint32_t r1 = *reinterpret_cast<uint32_t*>(g2ptr);
int32_t r0 = reinterpret_cast<int32_t(*)(void*, uint32_t)>((uintptr_t)0x0010ef58)(&local, r1);
if (r0 < 0) reinterpret_cast<void(*)(int32_t, int32_t)>((uintptr_t)0x00107750)(r0, 1);
*reinterpret_cast<uint32_t*>(g1) = local;
*reinterpret_cast<uint8_t*>(g1 + 4) = 0;
*reinterpret_cast<uint8_t*>(g1 + 5) = 0;
reinterpret_cast<void(*)(void*, void*, void*)>((uintptr_t)0x0030299c)((void*)g1, *reinterpret_cast<void**>((uintptr_t)0x004C3BF8), *reinterpret_cast<void**>((uintptr_t)0x004C3BF4));
}
