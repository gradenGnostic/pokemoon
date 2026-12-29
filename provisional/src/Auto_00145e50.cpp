// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t G_00145E84;
extern uintptr_t G_00145E88;
extern uintptr_t G_00145E8C;
extern "C" uint32_t Auto_00145e50(void* arg0) __asm__("Auto_00145e50");
extern "C" uint32_t Auto_00145e50(void* arg0) {
if (arg0 == 0) return (uint32_t)G_00145E84; uint32_t x = *(uint32_t*)((uintptr_t)arg0 + 0x18); if (x == 0) return (uint32_t)G_00145E88; uint32_t fn = *(uint32_t*)((uintptr_t)x + 0x70); if (fn == 0) return (uint32_t)G_00145E8C; return reinterpret_cast<uint32_t (*)(void*)>((uintptr_t)fn)(arg0);
}
