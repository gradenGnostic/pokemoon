// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00106398(void*);
void FUN_0030299c(void*, void*, void*);
extern "C" void Auto_004d62c4() __asm__("Auto_004d62c4");
extern "C" void Auto_004d62c4() {
void* r4 = *reinterpret_cast<void**>(0x004D6304);
void* r0 = *reinterpret_cast<void**>(0x004D6308);
*reinterpret_cast<void**>(r4) = r0;
*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r4) + 4) = 0;
FUN_00106398(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r4) + 4));
*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r4) + 0x10) = 0;
*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r4) + 0x14) = 0;
*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r4) + 0x18) = 0;
void* r1 = *reinterpret_cast<void**>(0x004D6310);
void* r2 = *reinterpret_cast<void**>(0x004D630C);
FUN_0030299c(r4, r1, r2);
}
