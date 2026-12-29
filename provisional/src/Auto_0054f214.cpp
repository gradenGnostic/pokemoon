// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t sub_17c144(void *arg);
extern "C" void *sub_17a570(uint32_t size);
extern "C" void *sub_1f270c(void *obj);
extern "C" int32_t sub_483fb0(void *buf);
extern "C" void *sub_232050(void);
extern "C" void sub_247bcc(void *ctx, void *obj, uint32_t v);
extern "C" void *sub_240c90(void *out, const void *in);
extern "C" void sub_17c378(void *a, void *b);
extern uint32_t DAT_0054f384;
extern "C" int32_t Auto_0054f214(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, float arg4) __asm__("Auto_0054f214");
extern "C" int32_t Auto_0054f214(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, float arg4) {
uint32_t outbuf[3];
void *r4;
if (sub_17c144(arg1) == 0) {
    return 0;
}
{
    typedef int32_t (*vfn24_t)(void *, void *);
    uint8_t *vt = *(uint8_t **)arg0;
    vfn24_t vfn24 = *(vfn24_t *)(vt + 0x24);
    if (vfn24(arg0, arg1) == 0) {
        uint32_t lit = DAT_0054f384;
        uint32_t tmp[3];
        void *res;
        res = sub_240c90((void *)tmp, (const void *)&lit);
        sub_17c378(arg1, res);
        return 0;
    }
}
r4 = sub_17a570(0x128u);
if (r4 != 0) {
    r4 = sub_1f270c(r4);
}
{
    typedef void (*vfn38_t)(void *, void *, uint32_t, void *, uint32_t, uint32_t, float);
    uint8_t *r4vt = *(uint8_t **)r4;
    vfn38_t vfn38 = *(vfn38_t *)(r4vt + 0x38);
    uint32_t field44 = *(uint32_t *)((uint8_t *)arg1 + 0x44);
    vfn38((void *)outbuf, r4, field44, (void *)((uint8_t *)arg0 + 0x10), arg2, arg3, arg4);
}
if (sub_483fb0((void *)outbuf) != 0) {
    void *ctx = sub_232050();
    void *ctx_field = ctx;
    if (ctx != 0) {
        ctx_field = *(void **)((uint8_t *)ctx + 0x0C);
    }
    sub_247bcc(ctx_field, r4, 0u);
    return 1;
} else {
    uint32_t copybuf[3];
    copybuf[0] = outbuf[0];
    copybuf[1] = outbuf[1];
    copybuf[2] = outbuf[2];
    sub_17c378(arg1, (void *)copybuf);
    {
        uint32_t newval = __sync_sub_and_fetch((uint32_t *)((uint8_t *)r4 + 4), 1u);
        if (newval == 0u) {
            uint8_t flag = *((uint8_t *)r4 + 8);
            if (flag == 0u) {
                typedef void (*dtor_t)(void *);
                uint8_t *vt2;
                dtor_t dtor;
                *((uint8_t *)r4 + 8) = 1u;
                vt2 = *(uint8_t **)r4;
                dtor = *(dtor_t *)(vt2 + 4);
                dtor(r4);
            }
        }
    }
    return sub_483fb0((void *)outbuf);
}
}
