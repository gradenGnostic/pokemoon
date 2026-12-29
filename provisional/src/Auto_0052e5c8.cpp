// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_001461b8(void*, uint32_t, uint32_t, uint32_t);
void FUN_0014139c(void*, uint32_t);
extern "C" int32_t Auto_0052e5c8(int32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3) __asm__("Auto_0052e5c8");
extern "C" int32_t Auto_0052e5c8(int32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3) {
uint32_t r5 = static_cast<uint32_t>(arg0[0]); void* local = nullptr; int32_t result = FUN_001461b8(reinterpret_cast<void*>(&local), 0x64U, r5, 0x100U); if (result != 0) return result; void* allocated = local; FUN_0014139c(allocated, r5); *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(arg0) + 8) = reinterpret_cast<uintptr_t>(allocated); return 0;
}
