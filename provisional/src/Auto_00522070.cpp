// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_0x279364();
void fn_0x53bb90();
void fn_0x279374();
extern "C" void Auto_00522070(uint32_t arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00522070");
extern "C" void Auto_00522070(uint32_t arg0, uint32_t arg1, uint32_t arg2) {
void* g = *(void**)(uintptr_t)0x005220f0; void* h = *(void**)((uint8_t*)g + 0x9c); uint32_t idx = *(uint32_t*)((uint8_t*)h + 0x20); void* base = *(void**)((uint8_t*)h + 0x18); uintptr_t entry = (uintptr_t)base + (uintptr_t)idx * 28u; *(uint8_t*)entry = 0; *(uint32_t*)(entry + 4) = arg0; *(uint32_t*)(entry + 8) = arg1; *(uint32_t*)(entry + 12) = arg2; uint32_t flags = *(uint32_t*)(entry + 0x10); flags |= 1u; *(uint32_t*)(entry + 0x10) = flags; fn_0x279364(); idx = *(uint32_t*)((uint8_t*)h + 0x20); idx += 1; *(uint32_t*)((uint8_t*)h + 0x20) = idx; void* h2 = *(void**)((uint8_t*)g + 0xa0); if (h2 == h) { if (*(uint8_t*)((uint8_t*)g + 0x12) != 0) { if (*(uint8_t*)((uint8_t*)g + 0x11) == 0) { *(uint8_t*)((uint8_t*)g + 0x11) = 1; fn_0x53bb90(); } } } fn_0x279374();
}
