// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002dfcec(void* arg0) __asm__("Auto_002dfcec");
extern "C" void Auto_002dfcec(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
void *f8 = *(void **)(self + 8);
*(void **)(self + 0x3C) = ((void *(*)(void *, uint32_t, void *))0x004995BCu)(f8, 0x9Fu, (void *)0);
void *r8 = ((void *(*)(void *))0x0048CD64u)(*(void **)(self + 8));
void *f4 = *(void **)(self + 4);
void *f8b = *(void **)(self + 8);
void *p14 = *(void **)(self + 0x14);
void *v5 = *(void **)((uint8_t *)p14 + 0xC);
void *obj = ((void *(*)(uint32_t, void *))0x00105500u)(0x24Cu, r8);
if (obj != (void *)0) {
    obj = ((void *(*)(void *, void *, void *, void *, void *))0x002DFCACu)(obj, f4, (void *)self, f8b, v5);
}
*(void **)(self + 0xC) = obj;
f8 = *(void **)(self + 8);
void *sb = ((void *(*)(void *, uint32_t, void *))0x004995BCu)(f8, 0x7Cu, *(void **)(self + 0x3C));
*(void **)(self + 0x50) = ((void *(*)(void *, uint32_t, void *))0x004996B8u)(*(void **)(self + 8), 0x69u, sb);
*(void **)(self + 0x48) = ((void *(*)(void *, uint32_t, void *))0x0049963Cu)(*(void **)(self + 8), 0x62u, sb);
void *tmp = ((void *(*)(void *, uint32_t, void *))0x004996B8u)(*(void **)(self + 8), 0x6Fu, sb);
((void (*)(void *, void *, uint32_t))0x002D97E8u)(*(void **)(self + 8), tmp, 1u);
(void)((void *(*)(void *))0x0048D374u)(*(void **)(self + 8));
(void)((void *(*)(void *, uint32_t, void *))0x0049963Cu)(*(void **)(self + 8), 0x65u, sb);
(void)((void *(*)(void *, uint32_t, void *))0x0049963Cu)(*(void **)(self + 8), 0x67u, sb);
void *f8last = *(void **)(self + 8);
void *p4 = *(void **)((uint8_t *)f8last + 4);
((void (*)(void *))0x001048B4u)(p4);
}
