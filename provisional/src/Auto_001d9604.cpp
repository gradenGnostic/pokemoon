// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_001D9648;
extern "C" void Auto_001d9604(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001d9604");
extern "C" void Auto_001d9604(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
void* global = PTR_001D9648; uint32_t field4 = *(uint32_t*)((uint8_t*)global + 4); void* field8 = *(void**)((uint8_t*)global + 8); void* vtable = *(void**)field8; void* methodPtr = *(void**)((uint8_t*)vtable + 0x14); typedef void (*method_t)(void*, void*, uint32_t, uint32_t, uint32_t, uint32_t); method_t method = (method_t)methodPtr; method(field8, (void*)(uintptr_t)arg0, arg1, arg2, arg3, field4);
}
