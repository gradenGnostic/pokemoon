// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002cbf84(void* arg0) __asm__("Auto_002cbf84");
extern "C" void Auto_002cbf84(void* arg0) {
void* o = *(void**)((uintptr_t)arg0 + 0xe4); *(uint32_t*)((uintptr_t)o + 0x38) = 0; ((void (*)(void*))(*(void***)o)[7])(o); void* o2 = *(void**)((uintptr_t)arg0 + 0x10); *(uint8_t*)((uintptr_t)o2 + 0x25) = 1; *(uint16_t*)((uintptr_t)arg0 + 0x138) = 0; *(uint16_t*)((uintptr_t)arg0 + 0x13a) = 0;
}
