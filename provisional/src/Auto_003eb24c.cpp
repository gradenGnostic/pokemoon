// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003eb24c(void* arg0) __asm__("Auto_003eb24c");
extern "C" void Auto_003eb24c(void* arg0) {
void* self = arg0; void* p = *(void**)((uint8_t*)self + 0x18); void* inner = *(void**)p; ((void(*)(void*))(*(void***)inner)[2])(inner); p = *(void**)((uint8_t*)self + 0x18); inner = *(void**)p; if (inner) { ((void(*)(void*))(*(void***)inner)[1])(inner); *(void**)p = 0; } p = *(void**)((uint8_t*)self + 0x1c); inner = *(void**)p; if (inner) { ((void(*)(void*))(*(void***)inner)[1])(inner); *(void**)p = 0; } p = *(void**)((uint8_t*)self + 0x20); inner = *(void**)p; if (inner) { ((void(*)(void*))(*(void***)inner)[1])(inner); *(void**)p = 0; }
}
