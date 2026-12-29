// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002c4bac(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_002c4bac");
extern "C" void Auto_002c4bac(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
if (arg1 == 0) return;
float f0 = *reinterpret_cast<const float*>(&arg4);
float f1 = *reinterpret_cast<const float*>(&arg5);
void** vt = *reinterpret_cast<void***>(arg0);
uint32_t r1 = *reinterpret_cast<uint32_t*>((uint8_t*)(uintptr_t)arg1 + 0x28);
reinterpret_cast<void(*)(void*, uint32_t, float, float)>(vt[6])(arg0, r1, f0, f1);
}
