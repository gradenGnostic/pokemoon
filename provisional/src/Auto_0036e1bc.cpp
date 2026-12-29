// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0370e0c(uint32_t, void*);
void FUN_053dd94(void*, void*, uint32_t);
extern "C" void Auto_0036e1bc(uint32_t* arg0, uint32_t arg1, uint32_t* arg2) __asm__("Auto_0036e1bc");
extern "C" void Auto_0036e1bc(uint32_t* arg0, uint32_t arg1, uint32_t* arg2) {
if (arg1 <= 0) return; uint32_t count = (uint32_t)arg1; void* alloc = FUN_0370e0c(count * 4, arg2); if (alloc != 0 && count != 0) { for (uint32_t i = 0; i < count; ++i) *(uint32_t*)((uintptr_t)alloc + i * 4) = 0; } *(uint32_t*)arg0 = (uint32_t)(uintptr_t)alloc; FUN_053dd94((void*)((uintptr_t)arg0 + 4), alloc, count);
}
