// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" bool Auto_003c2998(void* arg0) __asm__("Auto_003c2998");
extern "C" bool Auto_003c2998(void* arg0) {
int32_t f = *(int32_t*)((uint8_t*)arg0 + 0x1c); if (f == 2 || f == 3) return false; void* vt = *(void**)arg0; uintptr_t fnaddr = *(uintptr_t*)((uint8_t*)vt + 0x34); typedef int32_t (*fn_t)(void*); int32_t r = reinterpret_cast<fn_t>(fnaddr)(arg0); return r == 0;
}
