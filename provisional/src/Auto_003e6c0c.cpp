// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_003e6c0c(void* arg0) __asm__("Auto_003e6c0c");
extern "C" int32_t Auto_003e6c0c(void* arg0) {
uint8_t* o = (uint8_t*)arg0; void* p = *(void**)(o + 0x407c); if (p != (void*)0) { void* vt = *(void**)p; uintptr_t fnaddr = *(uintptr_t*)((uint8_t*)vt + 8); typedef void (*fn_t)(void*); reinterpret_cast<fn_t>(fnaddr)(p); *(void**)(o + 0x407c) = (void*)0; } return 0x20;
}
