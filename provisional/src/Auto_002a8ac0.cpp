// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0010e7b4(void *arg0, void *arg1, uint32_t arg2);
extern "C" uint32_t Auto_002a8ac0(void* arg0, uint16_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_002a8ac0");
extern "C" uint32_t Auto_002a8ac0(void* arg0, uint16_t* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t *self = (uint8_t *)arg0;
uint16_t *buf;
uint16_t limit;
uint32_t n;

if (*(uint32_t *)(self + 0xB4) == 0u) {
    return 0u;
}
buf = *(uint16_t **)(self + 0xA4);
if (buf == 0) {
    return 0u;
}
limit = *(uint16_t *)(self + 0xCC);
if (limit != 0u) {
    limit = (uint16_t)(limit - 1u);
}
if (arg2 >= (uint32_t)limit) {
    return 0u;
}
n = (uint32_t)limit - arg2;
if (n > arg3) {
    n = arg3;
}
FUN_0010e7b4((void *)(buf + arg2), (void *)arg1, n * 2u);
buf = *(uint16_t **)(self + 0xA4);
if (buf[0] != 0u) {
    *(uint16_t *)(self + 0xCE) = (uint16_t)(arg2 + n);
} else {
    *(uint16_t *)(self + 0xCE) = 0u;
}
{
    uint16_t idx = *(uint16_t *)(self + 0xCE);
    uint16_t *buf2 = *(uint16_t **)(self + 0xA4);
    buf2[idx] = 0u;
}
*(uint8_t *)(self + 0xD0) = (uint8_t)(*(uint8_t *)(self + 0xD0) | 4u);
return (uint16_t)n;
}
