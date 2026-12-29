// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *f_004a0cdc(void *arg);
void *f_004a0cb0(void *arg);
void f_003b62c4(void *obj);
uint32_t f_004a16c4(void *obj);
void f_003b62e0(void *obj, void *value_ptr);
void *f_003b5c84(void);
void f_003b6514(void *dst, void *a, void *b, void *c, uint32_t d);
int32_t f_003b64b8(void *obj);
int32_t f_003b8bdc(void *out_a, void *out_b, uint32_t a, uint32_t b);
void f_003bc314(void *dst, void *src, uint32_t a, uint32_t b);
void f_003b4a58(void *dst, void *a, void *b, void *c, uint32_t d, uint32_t e, uint32_t f);
void f_003b49d4(void *obj);
void *f_003b04c4(void);
void f_003b4c58(void *obj);
extern "C" void Auto_003b4258(void* arg0, void* arg1) __asm__("Auto_003b4258");
extern "C" void Auto_003b4258(void* arg0, void* arg1) {
alignas(4) uint8_t stack[0xc8] = {};
void *r5 = f_004a0cdc(arg1);
void *r4 = f_004a0cb0(arg1);
f_003b62c4(r4);
{
    uint32_t v;
    __builtin_memcpy(&v, (uint8_t *)r4 + 0xc, 4);
    v |= 1u;
    __builtin_memcpy((uint8_t *)r4 + 0xc, &v, 4);
}
{
    uint32_t tmp32 = f_004a16c4(r5);
    __builtin_memcpy(stack + 8, &tmp32, 4);
}
f_003b62e0(r4, stack + 8);
{
    uint32_t lo;
    uint32_t hi;
    __builtin_memcpy(&lo, (uint8_t *)r5 + 0x14, 4);
    __builtin_memcpy(&hi, (uint8_t *)r5 + 0x18, 4);
    __builtin_memcpy((uint8_t *)r4 + 0, &lo, 4);
    __builtin_memcpy((uint8_t *)r4 + 4, &hi, 4);
}
{
    void *tmp = f_003b5c84();
    f_003b6514(stack + 0x10, tmp, arg0, r5, 0u);
}
if (f_003b64b8(stack + 0x10) == 0) {
    uint32_t zero = 0u;
    __builtin_memcpy(stack + 0xa0, &zero, 4);
    __builtin_memcpy(stack + 0x0c, &zero, 4);
    uint32_t v18;
    uint32_t v14;
    __builtin_memcpy(&v18, stack + 0x10 + 0x18, 4);
    __builtin_memcpy(&v14, stack + 0x10 + 0x14, 4);
    if (f_003b8bdc(stack + 0xa0, stack + 0x0c, v14, v18) != 0) {
        f_003bc314(stack + 0x50, r5, 1u, 1u);
        void *tmp2 = f_003b5c84();
        uint32_t a0;
        uint32_t c0;
        __builtin_memcpy(&a0, stack + 0xa0, 4);
        __builtin_memcpy(&c0, stack + 0x0c, 4);
        f_003b4a58(stack + 0xa4, tmp2, arg0, stack + 0x50, 1u, a0, c0);
        f_003b49d4(stack + 0xa4);
    }
    uint32_t p;
    __builtin_memcpy(&p, stack + 0xa0, 4);
    if (p != 0u) {
        void *holder = f_003b04c4();
        void *obj;
        __builtin_memcpy(&obj, holder, sizeof(obj));
        void *vt;
        __builtin_memcpy(&vt, obj, sizeof(vt));
        void (*fn)(void *, uint32_t);
        __builtin_memcpy(&fn, (uint8_t *)vt + 4, sizeof(fn));
        fn(obj, p);
    }
}
f_003b4c58(stack + 0x10);
}
