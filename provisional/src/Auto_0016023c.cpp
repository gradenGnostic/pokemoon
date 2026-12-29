// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_0016023c(void* arg0, uint32_t arg1, uint32_t* arg2) __asm__("Auto_0016023c");
extern "C" void* Auto_0016023c(void* arg0, uint32_t arg1, uint32_t* arg2) {
void *self = arg0;
void *o = *(void **)((uint8_t *)self + 8);
void *r = ((void *(*)(void *))*(void **)((uint8_t *)o + 4))(*(void **)((uint8_t *)self + 4));
*arg2 = (uint32_t)(uintptr_t)r;
o = *(void **)((uint8_t *)self + 8);
return ((void *(*)(void *, uint32_t))*(void **)((uint8_t *)o + 8))(*(void **)((uint8_t *)self + 4), arg1);
}
