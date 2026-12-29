// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0034a3b8(void *arg0, uint32_t arg1, void *arg2);
void FUN_0034a3ac(void *arg0, void *arg1);
void FUN_00350184(void *arg0, void *arg1);
void FUN_00350ca0(void *arg0, void *arg1, void *arg2);
void FUN_00349c9c(void *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4);
void FUN_00349be4(void *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4);
void FUN_0034bdf4(void *arg0);
extern "C" void Auto_00350018(void* arg0, void* arg1) __asm__("Auto_00350018");
extern "C" void Auto_00350018(void* arg0, void* arg1) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *other = (uint8_t *)arg1;
uint8_t *g = *(uint8_t **)(uintptr_t)0x00350180u;
void *field_c = *(void **)(self + 0x0C);
if (field_c != 0) {
    FUN_0034a3b8(g, 0, field_c);
} else {
    FUN_0034a3b8(g, 0, *(void **)(other + 0x70));
}
void *field_10 = *(void **)(self + 0x10);
if (field_10 != 0) {
    FUN_0034a3ac(g, field_10);
} else {
    FUN_0034a3ac(g, *(void **)(other + 0x74));
}
FUN_00350184(self, other);
uint32_t count = *(uint32_t *)(self + 0x354);
uint32_t i = 0;
while (i < count) {
    uintptr_t base = (uintptr_t)self + (uintptr_t)i * 4u;
    void *a = *(void **)(base + 0x14);
    void *b = *(void **)(base + 0x114);
    void *c = *(void **)(base + 0x214);
    FUN_00350ca0(a, b, c);
    i = i + 1;
    count = *(uint32_t *)(self + 0x354);
}
uint8_t *p = *(uint8_t **)(other + 0x70);
uint32_t v = *(uint32_t *)(p + 0x10);
float s = *(float *)(p + 0x14);
g = *(uint8_t **)(uintptr_t)0x00350180u;
if (*(void **)(g + 0x0C) != 0) {
    /* global->field_c nonzero: asm skips dead zeroing */
}
FUN_00349c9c(g, 0u, 0u, v, s);
g = *(uint8_t **)(uintptr_t)0x00350180u;
if (*(void **)(g + 0x0C) != 0) {
    /* global->field_c nonzero: asm skips dead zeroing */
}
FUN_00349be4(g, 0u, 0u, v, s);
g = *(uint8_t **)(uintptr_t)0x00350180u;
FUN_0034bdf4(g);
*(uint32_t *)(g + 0x0C) = 0u;
}
