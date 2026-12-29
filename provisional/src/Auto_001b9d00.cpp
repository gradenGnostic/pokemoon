// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x00230218(void*, int32_t);
void FUN_0x001823e0(void*);
void FUN_0x001b9c80(void*);
extern "C" void Auto_001b9d00(void* arg0, void* arg1, void* arg2, uint32_t* arg3) __asm__("Auto_001b9d00");
extern "C" void Auto_001b9d00(void* arg0, void* arg1, void* arg2, uint32_t* arg3) {
void* r5 = arg0; uint8_t flag = *(uint8_t*)((uint8_t*)arg1 + 0x10); if (flag == 1) { FUN_0x001b9c80(r5); return; } FUN_0x00230218(r5, 3); uint8_t buf[12]; FUN_0x001823e0(buf); *(uint32_t*)((uint8_t*)r5 + 0x40) = *(uint32_t*)buf; *(uint32_t*)((uint8_t*)r5 + 0x44) = *(uint32_t*)(buf + 4); uintptr_t r4 = (uintptr_t)arg2; *(uint32_t*)((uint8_t*)r5 + 0x50) = *(uint32_t*)(r4 + 4); *(uint32_t*)((uint8_t*)r5 + 0x54) = *(uint32_t*)(r4 + 8); *(uint32_t*)((uint8_t*)r5 + 0x58) = *(uint32_t*)(r4 + 0x0C); if (arg2 != 0) { void** vt = *(void***)arg2; reinterpret_cast<void(*)(void*)>(vt[1])(arg2); }
}
