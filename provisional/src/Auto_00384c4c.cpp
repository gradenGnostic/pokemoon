// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_0049d34c(void*);
extern void FUN_0038d544(void*, void*);
extern uint32_t FUN_0049d694(void*);
extern "C" void* Auto_00384c4c(void* arg0, void* arg1) __asm__("Auto_00384c4c");
extern "C" void* Auto_00384c4c(void* arg0, void* arg1) {
uint8_t buf[8];
*(uint32_t *)((uint8_t *)arg1 + 0) = 0;
*(uint32_t *)((uint8_t *)arg1 + 4) = 0;
*(uint32_t *)((uint8_t *)arg1 + 8) = 0;
*(uint16_t *)((uint8_t *)arg1 + 0) = *(uint16_t *)((uint8_t *)arg0 + 0x7c);
uint8_t *p = *(uint8_t **)((uint8_t *)arg0 + 0x6c);
p = *(uint8_t **)(p + 0x24);
*(uint32_t *)((uint8_t *)arg1 + 8) = (uint32_t)(uintptr_t)p;
void *t = FUN_0049d34c(*(void **)(p + 0x54));
FUN_0038d544(buf, t);
uint32_t flags = *(uint32_t *)((uint8_t *)arg1 + 4);
if (FUN_0049d694(buf) != 0) {
    flags |= 2;
}
flags |= 1;
*(uint32_t *)((uint8_t *)arg1 + 4) = flags;
return buf;
}
