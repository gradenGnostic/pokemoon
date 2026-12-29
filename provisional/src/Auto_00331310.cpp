// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_331470;
extern void *g_331474;
extern uint32_t g_331478;
extern void *g_33147C;
extern void *g_331480;
void *FUN_0032f44c(void *ptr);
void FUN_00301a98(void *dst, const void *src);
void FUN_0032f440(void *obj, void *a, void *b);
void FUN_00323b7c(void *obj);
extern "C" void* Auto_00331310(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_00331310");
extern "C" void* Auto_00331310(void* arg0, void* arg1, void* arg2, void* arg3) {
(void)arg0;
if (g_331470 == 0u) {
    g_331474 = arg1;
}
g_331470 = g_331470 + 1u;
g_331478 = g_331478 + 1u;

void *obj = g_33147C;
if (obj == (void *)0) {
    obj = g_331474;
    if (obj == (void *)0) {
        obj = g_331480;
    }
}

typedef void *(*AllocFn)(void *, uint32_t);
uintptr_t vptr = *(uintptr_t *)obj;
AllocFn alloc = *(AllocFn *)((uint8_t *)vptr + 8u);
void *mem = alloc(obj, 0x1BCu);
void *result;
if (mem == (void *)0) {
    result = (void *)0;
} else {
    result = FUN_0032f44c(mem);
}

FUN_00301a98((void *)((uint8_t *)result + 0x2Cu), (const void *)((const uint8_t *)arg2 + 0x10u));
*(uint32_t *)((uint8_t *)result + 0x70u) = *(const uint32_t *)arg2;
FUN_0032f440(result, (void *)((uint8_t *)arg2 + 0x60u), arg3);
FUN_00323b7c(result);

g_331470 = g_331470 - 1u;
if (g_331470 == 0u) {
    g_331474 = (void *)0;
}
return result;
}
