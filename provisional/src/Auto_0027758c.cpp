// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x104db8();
int32_t FUN_0x106874(uint32_t, uint32_t, uint32_t);
void FUN_0x10820c();
void FUN_0x173e18();
extern "C" void Auto_0027758c(uint32_t* arg0) __asm__("Auto_0027758c");
extern "C" void Auto_0027758c(uint32_t* arg0) {
uint8_t* flagPtr = reinterpret_cast<uint8_t*>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x00277650))); if (*flagPtr == 0) { FUN_0x104db8(); uint32_t a2 = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x00277654)); uint32_t a0 = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x00277658)); int32_t ret = FUN_0x106874(a0, 0x20, a2); if (ret < 0) FUN_0x10820c(); FUN_0x173e18(); *flagPtr = 1; } uint32_t* g = reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x00277658))); float s0 = *reinterpret_cast<const float*>(static_cast<uintptr_t>(0x0027765C)); float s1 = *reinterpret_cast<const float*>(reinterpret_cast<uint8_t*>(g) + 0x10); uint32_t bits0; uint32_t bits1; __builtin_memcpy(&bits0, &s0, sizeof(bits0)); __builtin_memcpy(&bits1, &s1, sizeof(bits1)); for (int i = 0; i < 25; ++i) arg0[i] = bits0; arg0[18] = bits1;
}
