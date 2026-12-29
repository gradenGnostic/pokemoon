// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0014261c(void*, uint32_t);
void FUN_001461a0(void*, void*);
extern "C" void Auto_00141540(void* arg0, uint32_t arg1) __asm__("Auto_00141540");
extern "C" void Auto_00141540(void* arg0, uint32_t arg1) {
if (!arg0) return;
uint8_t* p = static_cast<uint8_t*>(arg0);
FUN_0014261c(p + 4, arg1);
FUN_0014261c(p + 0x1c, arg1);
uint32_t flags = *reinterpret_cast<uint32_t*>(p + 0x3c);
if ((flags & 1u) == 0u) return;
void* v = *reinterpret_cast<void**>(p);
FUN_001461a0(arg0, v);
}
