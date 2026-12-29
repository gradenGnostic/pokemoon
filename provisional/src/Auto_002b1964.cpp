// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_002ab354(void *arg0, void *arg1);
extern "C" void Auto_002b1964(void* arg0, uint8_t arg1) __asm__("Auto_002b1964");
extern "C" void Auto_002b1964(void* arg0, uint8_t arg1) {
uint8_t *self;
void *field_10;

self = (uint8_t *)arg0;
field_10 = *(void **)(self + 0x10);
self[0x9d] = arg1;
if (field_10 != 0) {
    FUN_002ab354(field_10, self);
}
((void (*)(void *))*(uintptr_t *)(*(uintptr_t *)self + 0x24))(self);
}
