// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_004af534(void* arg0) __asm__("Auto_004af534");
extern "C" uint32_t Auto_004af534(void* arg0) {
uint8_t *base = (uint8_t *)arg0 - 0xCC;
uint8_t *vptr = *(uint8_t **)base;
uint32_t (*fn)(uint8_t *) = *(uint32_t (**)(uint8_t *))(vptr + 0x20);
uint32_t r = fn(base);
if (r != 0)
    return r;
uint32_t flag = base[0xE4];
if (flag == 0)
    return 0;
uint8_t *p = *(uint8_t **)(base + 0xD0);
if (p == 0)
    return flag;
uint32_t v = *(uint32_t *)(p + 4);
*(uint32_t *)(p + 4) = 0;
if (v == 0xFFFFFFFFu)
    return v;
return 0;
}
