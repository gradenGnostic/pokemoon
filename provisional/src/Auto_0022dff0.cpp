// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00568b08(void* arg0, void* arg1, void* arg2, void* arg3);
void FUN_00190d74(void* arg0);
void* FUN_001ba7f4(void* arg0);
extern "C" void* Auto_0022dff0(void* arg0) __asm__("Auto_0022dff0");
extern "C" void* Auto_0022dff0(void* arg0) {
uint8_t* base = (uint8_t*)arg0; *(uint32_t*)base = *(uint32_t*)(uintptr_t)0x0022E0ACu; uint8_t* p40 = base + 0x40; uint32_t ip = *(uint32_t*)(base + 0x50); uint32_t tmp[3]; tmp[0] = *(uint32_t*)(uintptr_t)(ip + 8); tmp[1] = ip; FUN_00568b08(&tmp[2], p40, &tmp[0], &tmp[1]); uint32_t node = *(uint32_t*)(p40 + 0x10); if (node != 0) { tmp[1] = node; tmp[0] = *(uint32_t*)(uintptr_t)(node + 8); FUN_00568b08(&tmp[2], p40, &tmp[0], &tmp[1]); *(uint32_t*)(uintptr_t)(*(uint32_t*)(p40 + 0x10) + 0x0C) = *(uint32_t*)(p40 + 4); *(uint32_t*)(p40 + 4) = *(uint32_t*)(p40 + 0x10); while (*(uint32_t*)p40 != 0) { uint32_t n = *(uint32_t*)p40; *(uint32_t*)p40 = *(uint32_t*)(uintptr_t)n; FUN_00190d74((void*)(uintptr_t)(*(uint32_t*)(uintptr_t)(n + 8))); FUN_00190d74((void*)(uintptr_t)n); } } return FUN_001ba7f4((void*)(p40 - 0x40));
}
