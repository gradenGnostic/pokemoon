// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001074bc(uint32_t, uint32_t, uint32_t);
uint32_t FUN_004a8c24(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t Auto_004a9a60(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_004a9a60");
extern "C" uint32_t Auto_004a9a60(void* arg0, uint32_t arg1, uint32_t arg2) {
if (*(void**)((uint8_t*)arg0 + 0x4) != (void*)(uintptr_t)*(uint32_t*)(uintptr_t)0x4a9b58) FUN_001074bc(0u, 0u, 0u);
if (arg1 == 0u || arg1 > *(uint32_t*)(uintptr_t)0x4a9b5c) return 0u;
if (FUN_004a8c24(arg0, arg1, 0u, 0u, arg2) != 0u) return 1u;
if (FUN_004a8c24(arg0, arg1, 1u, 0u, arg2) != 0u) return 1u;
if (FUN_004a8c24(arg0, arg1, 0u, 1u, arg2) != 0u) return 1u;
if (FUN_004a8c24(arg0, arg1, 1u, 1u, arg2) != 0u) return 1u;
return 0u;
}
