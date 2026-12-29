// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00238d5c(void);
void FUN_001823e0(void *arg0);
void FUN_00479210(void *arg0);
extern "C" void Auto_001d36f0(void* arg0) __asm__("Auto_001d36f0");
extern "C" void Auto_001d36f0(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *obj78 = *(uint8_t **)(self + 0x78);
uint32_t (*getType)(void *) = *(uint32_t (**)(void *))(*(uint8_t **)obj78 + 0x64);
uint32_t t = getType((void *)obj78);
if (t == 8U) {
    *(uint8_t *)(self + 0x1bc) = 1U;
}
uint8_t *obj78b = *(uint8_t **)(self + 0x78);
uint8_t *inner = *(uint8_t **)(obj78b + 4);
void (*fn40)(void *, void *) = *(void (**)(void *, void *))(*(uint8_t **)inner + 0x40);
fn40((void *)inner, (void *)obj78b);
*(void **)(self + 0x78) = (void *)0;
void *p = FUN_00238d5c();
if (p == (void *)0) {
    uint32_t tmp[2];
    const uint32_t *c = (const uint32_t *)(uintptr_t)0x003D3838U;
    uint32_t d0 = c[0];
    uint32_t d1 = c[1];
    FUN_001823e0((void *)tmp);
    *(uint32_t *)(self + 0x40) = tmp[0];
    *(uint32_t *)(self + 0x44) = tmp[1];
    *(uint32_t *)(self + 0x50) = d0;
    *(uint32_t *)(self + 0x54) = d1;
    *(uint32_t *)(self + 0x58) = 0x003D3834U;
    return;
}
uint8_t *p2 = (uint8_t *)FUN_00238d5c();
if (*(uint32_t *)(p2 + 0x100) == 0U) {
    uint16_t v = *(uint16_t *)(self + 0x1aa);
    if (v != 0U) {
        uint8_t *node = *(uint8_t **)(self + 0x1ac) + 8;
        FUN_00479210((void *)node);
        uint8_t *pnode = *(uint8_t **)(node + 4);
        uint16_t swapped = (uint16_t)(((uint32_t)v >> 8) | ((uint32_t)(uint16_t)(v << 8)));
        *(uint16_t *)(pnode + 6) = swapped;
        *(uint8_t *)(node + 0x65) = 0U;
        *(uint16_t *)(self + 0x1aa) = 0U;
    }
    *(uint32_t *)(self + 0x1ac) = *(uint32_t *)(*(uint8_t **)(self + 0x1ac));
    uint32_t tmp[2];
    const uint32_t *c = (const uint32_t *)(uintptr_t)0x003D383CU;
    uint32_t d0 = c[0];
    uint32_t d1 = c[1];
    FUN_001823e0((void *)tmp);
    *(uint32_t *)(self + 0x40) = tmp[0];
    *(uint32_t *)(self + 0x44) = tmp[1];
    *(uint32_t *)(self + 0x50) = d0;
    *(uint32_t *)(self + 0x54) = d1;
    *(uint32_t *)(self + 0x58) = 0x003D3834U;
    return;
}
{
    uint32_t tmp[2];
    const uint32_t *c = (const uint32_t *)(uintptr_t)0x003D3830U;
    uint32_t d0 = c[0];
    uint32_t d1 = c[1];
    FUN_001823e0((void *)tmp);
    *(uint32_t *)(self + 0x40) = tmp[0];
    *(uint32_t *)(self + 0x44) = tmp[1];
    *(uint32_t *)(self + 0x50) = d0;
    *(uint32_t *)(self + 0x54) = d1;
    *(uint32_t *)(self + 0x58) = 0x003D3834U;
    return;
}
}
