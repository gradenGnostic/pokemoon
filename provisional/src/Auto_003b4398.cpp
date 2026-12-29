// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_004a0cdc(void *arg);
void *FUN_004a0cb0(void *arg);
void FUN_003b62c4(void *arg);
uint32_t FUN_004a16c4(void *arg);
void FUN_003b62e0(void *arg, uint32_t *value);
void *FUN_003b5c84(void);
void FUN_003b6514(void *obj, void *ctx, void *a2, void *a3, uint32_t a4);
int32_t FUN_003b64b8(void *obj);
int32_t FUN_003b8bdc(void **out0, void **out1, void *a2, void *a3);
void FUN_003bc314(void *obj, void *arg, uint32_t a2, uint32_t a3);
void FUN_003b4a58(void *obj, void *ctx, void *a2, void *a3, uint32_t a4, void *a5, void *a6);
void FUN_003b49d4(void *obj);
void *FUN_003b04c4(void);
void FUN_003b4c58(void *obj);
extern "C" void Auto_003b4398(void* arg0, void* arg1) __asm__("Auto_003b4398");
extern "C" void Auto_003b4398(void* arg0, void* arg1) {
uint8_t obj10[0x40] = {0};
uint8_t obj50[0x50] = {0};
uint8_t objA4[0x24] = {0};
uint32_t tmp8 = 0;
void *sp_c = 0;
void *sp_a0 = 0;
void *r5;
void *r4obj;
void *ctx;

r5 = FUN_004a0cdc(arg1);
r4obj = FUN_004a0cb0(arg1);
FUN_003b62c4(r4obj);
{
    uint32_t flags;
    __builtin_memcpy(&flags, (uint8_t *)r4obj + 0x0c, 4);
    flags |= 1u;
    __builtin_memcpy((uint8_t *)r4obj + 0x0c, &flags, 4);
}
tmp8 = FUN_004a16c4(r5);
FUN_003b62e0(r4obj, &tmp8);
{
    uint8_t tmp64[8];
    __builtin_memcpy(tmp64, (uint8_t *)r5 + 0x14, 8);
    __builtin_memcpy((uint8_t *)r4obj, tmp64, 8);
}
ctx = FUN_003b5c84();
FUN_003b6514(obj10, ctx, arg0, r5, 0u);
if (FUN_003b64b8(obj10) == 0) {
    void *p14 = 0;
    void *p18 = 0;
    sp_a0 = 0;
    sp_c = 0;
    __builtin_memcpy(&p18, obj10 + 0x18, sizeof(p18));
    __builtin_memcpy(&p14, obj10 + 0x14, sizeof(p14));
    if (FUN_003b8bdc(&sp_a0, &sp_c, p14, p18) != 0) {
        void *ctx2;
        FUN_003bc314(obj50, r5, 1u, 1u);
        ctx2 = FUN_003b5c84();
        FUN_003b4a58(objA4, ctx2, arg0, obj50, 1u, sp_a0, sp_c);
        FUN_003b49d4(objA4);
    }
    if (sp_a0 != 0) {
        void *allocator;
        void *obj;
        void *vt;
        void (*fn)(void *, void *);
        allocator = FUN_003b04c4();
        __builtin_memcpy(&obj, allocator, sizeof(obj));
        __builtin_memcpy(&vt, obj, sizeof(vt));
        __builtin_memcpy(&fn, (uint8_t *)vt + 4, sizeof(fn));
        fn(obj, sp_a0);
    }
}
FUN_003b4c58(obj10);
}
