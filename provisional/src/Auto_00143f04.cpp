// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_001461b8(void*, uint32_t, uint32_t, uint32_t);
extern "C" void* Auto_00143f04(uint32_t* arg0, int32_t arg1, uint32_t arg2, int32_t* arg3) __asm__("Auto_00143f04");
extern "C" void* Auto_00143f04(uint32_t* arg0, int32_t arg1, uint32_t arg2, int32_t* arg3) {
*arg0 = 0; if (arg1 == 0) return reinterpret_cast<void*>((uintptr_t)*(const uintptr_t*)(uintptr_t)0x00143F58u); void* local = 0; uint32_t rc = FUN_001461b8(&local, 0x18u, (uint32_t)arg1, 0x100u); if (rc != 0) return reinterpret_cast<void*>((uintptr_t)rc); void* obj = local; *(uint32_t*)(uintptr_t)((uintptr_t)obj + 0x14) = 1; *(int32_t*)(uintptr_t)obj = arg1; *arg0 = (uint32_t)(uintptr_t)obj; return 0;
}
