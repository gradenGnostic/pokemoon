// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00489da4(void*, void*, uint32_t, uint32_t);
extern "C" uint32_t Auto_0048830c(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0048830c");
extern "C" uint32_t Auto_0048830c(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t out = 0; uintptr_t base = static_cast<uintptr_t>(static_cast<uint32_t>(arg0)); if (FUN_00489da4(reinterpret_cast<void*>(base + 8), &out, 0, arg3)) return out & 0xFFu; return 0x40u;
}
