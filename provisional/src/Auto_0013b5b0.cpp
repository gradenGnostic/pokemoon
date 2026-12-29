// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_0013b5b0(uint8_t* arg0) __asm__("Auto_0013b5b0");
extern "C" void* Auto_0013b5b0(uint8_t* arg0) {
uint8_t *vptr;
void *p;
if (*(void **)(arg0 + 8) != (void *)0) {
  vptr = *(uint8_t **)arg0;
  ((void (*)(void *))(uintptr_t)*(void **)(vptr + 8))(*(void **)(arg0 + 8));
}
vptr = *(uint8_t **)arg0;
p = ((void *(*)(void))(uintptr_t)*(void **)(vptr + 0))();
*(int32_t *)(arg0 + 0x80) = -1;
*(void **)(arg0 + 8) = p;
*(int32_t *)(arg0 + 0x14) = 0;
*(int32_t *)(arg0 + 0x84) = -1;
*(int32_t *)(arg0 + 0x24) = 0;
*(int32_t *)(arg0 + 0x38) = 0;
*(int32_t *)(arg0 + 0x3C) = 0;
*(int32_t *)(arg0 + 0x40) = 0;
*(int32_t *)(arg0 + 0x44) = 0;
*(int32_t *)(arg0 + 0x48) = 0;
*(int32_t *)(arg0 + 0x4C) = 0;
*(int32_t *)(arg0 + 0x50) = 0;
*(int32_t *)(arg0 + 0x54) = 0;
*(int32_t *)(arg0 + 0x58) = 0;
*(int32_t *)(arg0 + 0x5C) = 0;
*(int32_t *)(arg0 + 0x60) = 0;
*(int32_t *)(arg0 + 0x64) = 0;
*(int32_t *)(arg0 + 0x68) = 0;
*(int32_t *)(arg0 + 0x6C) = 0;
*(int32_t *)(arg0 + 0x70) = 0;
*(int32_t *)(arg0 + 0x74) = 0;
return p;
}
