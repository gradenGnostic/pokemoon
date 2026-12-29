// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *sub_003EBDE0(void *, uint32_t);
extern void *sub_004A54B4(void *);
extern void sub_0010F294(void *, const void *);
extern "C" uint32_t Auto_0037d068(void* arg0) __asm__("Auto_0037d068");
extern "C" uint32_t Auto_0037d068(void* arg0) {
uint8_t *p = (uint8_t *)(uintptr_t)*(uint32_t *)((uint8_t *)arg0 + 0x44);
uint8_t *q = (uint8_t *)(uintptr_t)*(uint32_t *)(p + 0x94);
uint8_t *a = (uint8_t *)(uintptr_t)*(uint32_t *)(q + 0x2c);
uint8_t *b = (uint8_t *)(uintptr_t)*(uint32_t *)(q + 0x3c);
uint8_t *r4v = (uint8_t *)(uintptr_t)*(uint32_t *)(a + 0xf0);
void *r = sub_003EBDE0(b, 0);
uint8_t *v = (uint8_t *)sub_004A54B4(r);
uint32_t tmp[3];
tmp[0] = *(uint32_t *)(v + 0);
tmp[1] = *(uint32_t *)(v + 4);
tmp[2] = *(uint32_t *)(v + 8);
sub_0010F294(r4v, tmp);
return 0;
}
