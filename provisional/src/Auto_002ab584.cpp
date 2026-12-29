// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002ab584(void* arg0, int32_t arg1) __asm__("Auto_002ab584");
extern "C" void Auto_002ab584(void* arg0, int32_t arg1) {
void* r4 = arg0; int32_t v = *(int32_t*)((uint8_t*)r4 + 0x34); int32_t r1 = arg1; if (v < r1) r1 = v; else if (r1 < 0) r1 = 0; *(int32_t*)((uint8_t*)r4 + 0x30) = r1; for (;;) { int32_t a = *(int32_t*)((uint8_t*)r4 + 0x30); int32_t b = *(int32_t*)r4; if (b <= a) break; void* o = *(void**)((uint8_t*)r4 + 0x10); o = (void*)((uint8_t*)o - 0x108); void* vt = *(void**)o; ((void(*)(void*))(*(void**)((uint8_t*)vt + 0x10)))(o); }
}
