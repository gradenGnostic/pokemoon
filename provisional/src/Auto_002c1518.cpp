// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002c1518(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_002c1518");
extern "C" void Auto_002c1518(void* arg0, uint32_t arg1, uint32_t arg2) {
void *obj;
void (*fn)(void *, void *, uint32_t, uint32_t);
obj = *(void **)((uint8_t *)arg0 + 0x80);
fn = (void (*)(void *, void *, uint32_t, uint32_t))*(uintptr_t *)(*(uintptr_t *)obj + 8);
fn(obj, arg0, arg1, arg2);
}
