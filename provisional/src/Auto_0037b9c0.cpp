// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *sub_0049CEF0(void *);
extern void *sub_00357788(void);
extern void sub_004AAEDC(void *, const void *);
extern void *sub_00472550(void *, const void *);
extern void sub_004731C0(void *, void *);
extern void sub_00473834(void *, void *);
extern uint32_t sub_004AAA60(void *, const void *);
extern void sub_00383278(void *, uint32_t, uint32_t);
extern void sub_0030181C(void *);
extern uint32_t DAT_0037BB00;
extern uint32_t DAT_0037BB04;
extern uint32_t DAT_0037BB08;
extern "C" uint32_t Auto_0037b9c0(void* arg0, uint32_t arg1, uint8_t* arg2) __asm__("Auto_0037b9c0");
extern "C" uint32_t Auto_0037b9c0(void* arg0, uint32_t arg1, uint8_t* arg2) {
uint8_t *v0 = (uint8_t *)sub_0049CEF0(arg0);
uint8_t *sl = (uint8_t *)(uintptr_t)*(uint32_t *)(v0 + 0x90);
uint8_t *fp = (uint8_t *)sub_00357788();
uint32_t r5 = 0;
uint32_t r6 = 0;
uint32_t r7 = 0;
if (*(arg2 + 4) == 1) {
    uint32_t tmp[4];
    uint32_t spbuf[4];
    sub_004AAEDC(tmp, (const void *)(uintptr_t)*(uint32_t *)arg2);
    spbuf[0] = tmp[0]; spbuf[1] = tmp[1]; spbuf[2] = tmp[2]; spbuf[3] = tmp[3];
    void *sb = sub_00472550(fp, spbuf);
    if (sb == 0) {
        r7 = 1;
    } else {
        if (arg1 == 0) {
            sub_004731C0(fp, sb);
        } else {
            sub_00473834(fp, sb);
        }
        r5 = 1;
        uint8_t *r8p = (uint8_t *)sub_00357788() + 0x740;
        uint32_t tmp2[4];
        uint32_t spbuf2[4];
        sub_004AAEDC(tmp2, sb);
        spbuf2[0] = tmp2[0]; spbuf2[1] = tmp2[1]; spbuf2[2] = tmp2[2]; spbuf2[3] = tmp2[3];
        if (sub_004AAA60(r8p, spbuf2) != 0) {
            r6 = 1;
        }
    }
}
sub_00383278(sl, DAT_0037BB00, r5);
sub_00383278(sl, DAT_0037BB04, r6);
sub_00383278(sl, DAT_0037BB08, r7);
uint32_t obj = *(uint32_t *)arg2;
if (obj != 0) {
    uint32_t vptr = *(uint32_t *)(uintptr_t)obj;
    ((void (*)(void *))(uintptr_t)*(uint32_t *)(uintptr_t)(vptr + 4))((void *)(uintptr_t)obj);
    *(uint32_t *)arg2 = 0;
}
if (arg2 != 0) {
    sub_0030181C(arg2);
}
return 1;
}
