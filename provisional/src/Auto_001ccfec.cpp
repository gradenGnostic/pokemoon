// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x001b6b4c(void*);
extern "C" uint32_t Auto_001ccfec(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, void* arg4) __asm__("Auto_001ccfec");
extern "C" uint32_t Auto_001ccfec(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, void* arg4) {
void* r4 = arg0; if (*(uint8_t*)(*(uintptr_t*)0x001CD074 + 6) != 0) { FUN_0x001b6b4c(*(void**)((uint8_t*)r4 + 4)); } if (*(uint8_t*)((uint8_t*)r4 + 0x50) != 0) { uint8_t buf[16]; *(void**)buf = arg4; void** vt = *(void***)r4; uint32_t ok = reinterpret_cast<uint32_t(*)(void*, uint32_t, uint32_t, uint32_t, void*)>(vt[7])(r4, arg1, arg2, arg3, arg4); if (ok != 0) { void** vt2 = *(void***)arg4; uint32_t field = *(uint32_t*)((uint8_t*)r4 + 0x54); reinterpret_cast<void(*)(void*, void*, uint32_t)>(vt2[23])((void*)((uint8_t*)buf + 4), arg4, field); return 1; } } return 0;
}
