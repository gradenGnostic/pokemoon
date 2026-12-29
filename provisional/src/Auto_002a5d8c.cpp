// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0x2a1218(void*, void*, void*);
extern "C" void Auto_002a5d8c(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_002a5d8c");
extern "C" void Auto_002a5d8c(void* arg0, void* arg1, uint32_t arg2) {
void* o = *(void**)((uintptr_t)arg0 + 0x10); if (o) { uint8_t local[0x1c]; sub_0x2a1218(local, arg1, arg0); o = *(void**)((uintptr_t)arg0 + 0x10); ((void (*)(void*, void*, uint32_t))(*(void***)o)[0x10])(o, local, arg2); }
}
