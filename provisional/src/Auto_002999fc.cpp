// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0010e7b4(void*,void*,uint32_t);
extern "C" void Auto_002999fc() __asm__("Auto_002999fc");
extern "C" void Auto_002999fc() {
extern void* FUN_002999fc_G[3]; extern void* FUN_002999fc_H; void** g = FUN_002999fc_G; g[1] = (void*)((uintptr_t)g[1] + 1); if (g[1] != (void*)8) return; void* obj = FUN_002999fc_H; void* src = *(void**)((uint8_t*)obj + 0x1c); uint32_t n = *(uint32_t*)((uint8_t*)obj + 0x20); FUN_0010e7b4(g[0], src, n << 2); g[0] = (void*)((uint8_t*)g[0] + (n << 2)); void* offset = g[2]; g[1] = (void*)0; g[2] = (void*)((uintptr_t)offset + 8);
}
