// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003b23f8(void*);
void FUN_003b20d8(void*, void*, uint8_t);
extern "C" void Auto_003b29d4(void* arg0) __asm__("Auto_003b29d4");
extern "C" void Auto_003b29d4(void* arg0) {
void* inner = *(void**)arg0;
void* allocator = *(void**)inner;
uint32_t (*alloc_fn)(void*, uint32_t, uint32_t) = *(uint32_t (**)(void*, uint32_t, uint32_t))allocator;
uint32_t r5 = alloc_fn(allocator, 0x60, 4);
if (r5) {
  FUN_003b23f8((void*)(uintptr_t)r5);
}
*(uint32_t*)((uintptr_t)arg0 + 0x1c) = r5;
uint8_t r2 = *(uint8_t*)((uintptr_t)arg0 + 4);
FUN_003b20d8((void*)(uintptr_t)r5, inner, r2);
*(uint8_t*)((uintptr_t)arg0 + 0x20) = 0;
}
