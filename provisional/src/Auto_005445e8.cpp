// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
double FUN_002343fc(void*, void*, uint32_t);
void FUN_00178f64(void*, void*, uint32_t);
extern "C" double Auto_005445e8(uint32_t arg0, uint32_t arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, int32_t arg5) __asm__("Auto_005445e8");
extern "C" double Auto_005445e8(uint32_t arg0, uint32_t arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, int32_t arg5) {
void* a = reinterpret_cast<void*>(static_cast<uintptr_t>(arg5)); void* b = reinterpret_cast<void*>(static_cast<uintptr_t>(arg2) + 6); FUN_002343fc(a, b, 1); void* c = reinterpret_cast<void*>(static_cast<uintptr_t>(arg2) + 8); FUN_00178f64(a, c, 0x80); uint32_t v = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(static_cast<uintptr_t>(arg2) + 0x108)); FUN_002343fc(a, &v, 4); void* d = reinterpret_cast<void*>(static_cast<uintptr_t>(arg2) + 0x10c); return FUN_002343fc(a, d, 4);
}
