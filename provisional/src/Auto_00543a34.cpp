// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001bb798(uint32_t);
void* FUN_00589864(void*, uint8_t*);
void FUN_0018e254(void*, void*, void*, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_00543a34(uint32_t arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00543a34");
extern "C" void Auto_00543a34(uint32_t arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t flag = 1; uint32_t x = *(uint32_t*)((uint8_t*)arg1 + 0x58); x >>= 22; void* h = FUN_001bb798(x); void* o = FUN_00589864((uint8_t*)h + 0x10, &flag); void* p = (void*)*(uintptr_t*)((uint8_t*)o + 0x14); FUN_0018e254(p, arg1, (uint8_t*)arg1 + 0x80, 1u, arg2, arg3);
}
