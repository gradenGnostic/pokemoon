// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00540150(void* arg0) __asm__("Auto_00540150");
extern "C" uint32_t Auto_00540150(void* arg0) {
uint32_t *u = (uint32_t *)arg0;
uint32_t w0 = u[16];
uint32_t w1 = u[17];
uint32_t off = u[15];
uintptr_t ctx = (uintptr_t)w1 + (uintptr_t)((int32_t)w0 >> 1);
uint32_t fn;
if ((w0 & 1u) != 0) {
    uint32_t base = *(uint32_t *)ctx;
    fn = *(uint32_t *)((uintptr_t)base + off);
} else {
    fn = off;
}
uint32_t val = u[18];
return ((uint32_t (*)(void *, void *))(uintptr_t)fn)((void *)ctx, (void *)&val);
}
