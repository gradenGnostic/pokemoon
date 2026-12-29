// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0052f76c(void* arg0, void* arg1) __asm__("Auto_0052f76c");
extern "C" uint32_t Auto_0052f76c(void* arg0, void* arg1) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *buf = *(uint8_t **)(self + 8);
uint8_t *vtable = *(uint8_t **)((uint8_t *)*(void **)(self + 4) + 0x14);
void (*compress)(void *, void *, uint32_t) = (void (*)(void *, void *, uint32_t))*(void **)(vtable + 4);
uint32_t idx = *(uint32_t *)(buf + 0x40);
buf[idx] = 0x80;
idx++;
if (idx <= 0x38u) {
    uint32_t n = 0x38u - idx;
    uint8_t *p = buf + idx;
    for (uint32_t i = 0; i < n; i++) {
        p[i] = 0;
    }
} else {
    if (idx < 0x40u) {
        do {
            buf[idx] = 0;
            idx++;
        } while (idx < 0x40u);
    }
    compress(*(void **)(self + 0x0c), buf, 0x40u);
    for (uint32_t i = 0; i < 0x38u; i++) {
        buf[i] = 0;
    }
}
{
    uint32_t lenLo = *(uint32_t *)(buf + 0x44);
    uint32_t bitLo = lenLo << 3;
    buf[0x3f] = (uint8_t)(bitLo);
    buf[0x3e] = (uint8_t)(bitLo >> 8);
    buf[0x3d] = (uint8_t)(bitLo >> 16);
    buf[0x3c] = (uint8_t)(bitLo >> 24);
    uint32_t lenHi = *(uint32_t *)(buf + 0x48);
    uint32_t bitHi = (lenHi << 3) | (lenLo >> 29);
    buf[0x3b] = (uint8_t)(bitHi);
    buf[0x3a] = (uint8_t)(bitHi >> 8);
    buf[0x39] = (uint8_t)(bitHi >> 16);
    buf[0x38] = (uint8_t)(bitHi >> 24);
}
compress(*(void **)(self + 0x0c), buf, 0x40u);
{
    uint8_t *vt = *(uint8_t **)((uint8_t *)*(void **)(self + 4) + 0x14);
    void (*output_fn)(void *, void *) = (void (*)(void *, void *))*(void **)(vt + 8);
    output_fn(*(void **)(self + 0x0c), arg1);
}
{
    uint8_t *state = *(uint8_t **)(self + 8);
    *(uint32_t *)(state + 0x44) = 0;
    *(uint32_t *)(state + 0x48) = 0;
    *(uint32_t *)(state + 0x40) = 0;
}
{
    uint8_t *vt = *(uint8_t **)((uint8_t *)*(void **)(self + 4) + 0x14);
    void (*init_fn)(void *) = (void (*)(void *))*(void **)(vt + 0);
    init_fn(*(void **)(self + 0x0c));
}
return 0;
}
