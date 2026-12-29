// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0026ef7c(void *, void *, uint32_t, int32_t, uint32_t, uint32_t);
extern "C" int32_t Auto_0026f2ec(void* arg0) __asm__("Auto_0026f2ec");
extern "C" int32_t Auto_0026f2ec(void* arg0) {
uint8_t *p = (uint8_t *)arg0;
uint32_t val = (p[0x69d] != 0) ? 0x45u : 0x3fu;
int32_t ret = FUN_0026ef7c((void *)(p + 0x724), (void *)(p + 0x6c4), *(uint32_t *)0x0026F338, 6, 0, val);
return ret + 0x10;
}
