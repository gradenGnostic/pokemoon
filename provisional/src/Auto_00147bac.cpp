// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00139a58(void*);
extern uintptr_t G_00147BF0;
extern uintptr_t G_00147BF4;
extern "C" uint32_t Auto_00147bac(uint32_t* arg0) __asm__("Auto_00147bac");
extern "C" uint32_t Auto_00147bac(uint32_t* arg0) {
if (arg0 == 0) return 0; uint32_t* a = (uint32_t*)(uintptr_t)*arg0; if (a == 0) return 0; uint32_t b = *a; if (b == 0) return 0; uint32_t c = *(uint32_t*)((uintptr_t)b + 0x20); if (c != 0) return reinterpret_cast<uint32_t (*)(void*)>((uintptr_t)c)(arg0); FUN_00139a58((void*)G_00147BF0); return (uint32_t)G_00147BF4;
}
