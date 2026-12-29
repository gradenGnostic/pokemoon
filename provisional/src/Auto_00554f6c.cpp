// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00554f6c(void* arg0) __asm__("Auto_00554f6c");
extern "C" void Auto_00554f6c(void* arg0) {
*(void**)((uint8_t*)arg0) = *(void**)(uintptr_t)0x00554FE0; void* cur = *(void**)((uint8_t*)arg0 + 4); void* end = *(void**)((uint8_t*)arg0 + 12); if (cur == end) return; do { void* prev = *(void**)((uint8_t*)cur + 0x1c); void* next = *(void**)((uint8_t*)cur + 0x20); if (next != 0) *(void**)((uint8_t*)next + 0x1c) = prev; *(void**)((uint8_t*)cur + 0x20) = 0; if (prev != 0) *(void**)((uint8_t*)prev + 0x20) = next; *(void**)((uint8_t*)cur + 0x1c) = 0; if (*(void**)((uint8_t*)arg0 + 4) == cur) *(void**)((uint8_t*)arg0 + 4) = prev; if (*(void**)((uint8_t*)arg0 + 8) == cur) *(void**)((uint8_t*)arg0 + 8) = next; uint32_t count = *(uint32_t*)((uint8_t*)arg0 + 0x10); --count; *(uint32_t*)((uint8_t*)arg0 + 0x10) = count; cur = prev; } while (cur != end);
}
