// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0030181c(void*);
extern "C" void Auto_003bfe20(uint32_t* arg0) __asm__("Auto_003bfe20");
extern "C" void Auto_003bfe20(uint32_t* arg0) {
if (arg0 == 0) return; uint32_t* self = arg0; uint32_t obj = *self; if (obj != 0) { uint32_t vtbl = *(uint32_t*)(uintptr_t)obj; uint32_t method = *(uint32_t*)(uintptr_t)(vtbl + 8); reinterpret_cast<void (*)(uint32_t)>(method)(obj); *self = 0; } FUN_0030181c(self);
}
