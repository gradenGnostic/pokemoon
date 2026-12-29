// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_002d9974(void* arg0) __asm__("Auto_002d9974");
extern "C" void* Auto_002d9974(void* arg0) {
for (uint32_t i = 0; i < 4; ++i) { void* e = *(void**)((uintptr_t)arg0 + (uintptr_t)i * 4 + 0x1c); if (e) ((void (*)(void*))(*(void***)e)[1])(e); } return arg0;
}
