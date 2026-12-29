// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002a6608(void* arg0) __asm__("Auto_002a6608");
extern "C" void Auto_002a6608(void* arg0) {
uint8_t* self = (uint8_t*)arg0; void* node = *(void**)(self + 8); void* sentinel = self + 8; while (node != sentinel) { void* obj = *(void**)((uint8_t*)node - 4); void (*fn)(void*) = *(void (**)(void*))((uint8_t*)obj + 0x14); fn((uint8_t*)node - 4); node = *(void**)node; } node = *(void**)(self + 0x2c); sentinel = self + 0x2c; while (node != sentinel) { void* obj = *(void**)((uint8_t*)node + 8); void* vtbl = *(void**)obj; void (*fn)(void*) = *(void (**)(void*))((uint8_t*)vtbl + 0x24); fn(obj); node = *(void**)node; }
}
