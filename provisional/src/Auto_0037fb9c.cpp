// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *sub_004977AC(void *p, uint32_t v);
extern void *sub_0049780C(void *p, uint32_t v);
extern void *sub_00105500(uint32_t size, void *ctx);
extern void *sub_00379050(void *obj, void *ctx, uint32_t v);
extern void *sub_003836AC(void *obj, void *a, void *b, uint32_t v);
extern void sub_00375060(void *obj, void *a, void *b, const void *name, uint32_t flag);
extern void *sub_0035A208(void *obj, const void *name);
extern void sub_003837A4(void *obj);
extern void sub_0030181C(void);
extern void *g_lit_0037FCD8;
extern const char g_str_0037FCDC[];
extern const char g_str_0037FCE0[];
extern "C" void Auto_0037fb9c(void* arg0, void* arg1, uint32_t arg2, void* arg3) __asm__("_ZN5Field11FieldScript17FieldScriptSystem13CallFieldInitEPN4gfl22fs17BinLinkerAccessorEjPNS2_4heap11CtrHeapBaseE");
extern "C" void Auto_0037fb9c(void* arg0, void* arg1, uint32_t arg2, void* arg3) {
void *v8;
void *v6;
void *v4;
void *v5;
void *obj2;
void **vtbl;
void *found;

v8 = sub_004977AC(arg1, arg2);
v6 = sub_0049780C(arg1, arg2);
v4 = sub_00105500(0x98u, arg3);
if (v4 != 0) {
    void *saved = *(void **)((uint8_t *)arg0 + 0x1c);
    v4 = sub_00379050(v4, arg3, 0u);
    *(void **)v4 = g_lit_0037FCD8;
    *(void **)((uint8_t *)v4 + 0x94) = saved;
}
obj2 = sub_00105500(0x27cu, *(void **)((uint8_t *)arg0 + 0x0c));
if (obj2 == 0) {
    v5 = 0;
} else {
    void *a2v = *(void **)((uint8_t *)arg0 + 0x0c);
    void *a1v = *(void **)((uint8_t *)arg0 + 0x1c);
    v5 = sub_003836AC(obj2, a1v, a2v, 0x80u);
}
*(void **)((uint8_t *)v4 + 0x90) = v5;
sub_00375060(v4, v6, v8, g_str_0037FCDC, 1u);
found = sub_0035A208(v4, g_str_0037FCE0);
if (found != 0) {
    *(uint32_t *)found = 1u;
}
vtbl = *(void ***)v4;
((void (*)(void *))vtbl[9])(v4);
if (*(uint16_t *)((uint8_t *)v4 + 0x88) != 0u) {
    /* no observable side effect in disassembly */
}
if (v5 != 0) {
    sub_003837A4(v5);
    sub_0030181C();
}
if (v4 != 0) {
    void **vtbl2 = *(void ***)v4;
    ((void (*)(void *))vtbl2[1])(v4);
}
}
