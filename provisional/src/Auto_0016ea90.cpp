// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t lit_16ED08;
extern uint32_t lit_16ED0C;
extern uint32_t lit_16ED10;
extern uint32_t lit_16ED14;
extern uint32_t lit_16ED18;
extern uint32_t lit_16ED1C;
extern uint32_t lit_16ED20;
extern uint32_t lit_16ED24;
extern uint32_t lit_16ED28;
extern uint32_t sub_2FE954(uint32_t, uint32_t);
extern void sub_2FEC20(uint8_t*, uint32_t, uint32_t);
extern void sub_16F718(uint32_t*);
extern void sub_16F784(void);
extern void sub_107750(uint32_t, uint32_t);
extern uint32_t sub_1703A0(uint32_t, uint32_t, uint32_t*, uint32_t*);
extern void sub_1082C4(uint32_t, uint32_t);
extern void sub_16F604(uint32_t*);
extern uint32_t sub_16FFE4(uint8_t*, uint32_t);
extern uint32_t svc_19(uint32_t);
extern uint32_t svc_24(uint32_t, uint32_t, uint32_t, uint32_t);
extern void svc_23(uint32_t);
extern uint32_t svc_28(void);
extern "C" uint32_t Auto_0016ea90(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_0016ea90");
extern "C" uint32_t Auto_0016ea90(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
uint32_t h = 0;
uint32_t r4;
uint32_t sign;
sub_2FE954(lit_16ED08, 0x12c);
uint8_t* sb = (uint8_t*)(uintptr_t)lit_16ED08;
*(uint32_t*)(sb + 4) = arg3;
*(uint32_t*)(sb + 0) = arg1;
sb[8] = (uint8_t)arg0;
sub_2FEC20(sb + 0x29, arg2, arg3);
sub_16F718(&h);
sub_16F784();
r4 = svc_19(h);
sign = (uint32_t)(((int32_t)r4) >> 31);
if (((int32_t)r4) < 0) sub_107750(r4, sign);
r4 = svc_24(h, sign, arg4, arg5);
sign = (uint32_t)(((int32_t)r4) >> 31);
if (((int32_t)r4) < 0) sub_107750(r4, sign);
if (lit_16ED0C == (r4 << 22)) {
    if (h != 0) { svc_23(h); h = 0; }
    r4 = lit_16ED14;
} else {
    uint32_t st = 1;
    uint32_t v8 = 0;
    uint32_t vc = 0;
    uint32_t res = sub_1703A0(lit_16ED10, 0x50, &v8, &vc);
    st = res;
    if (((int32_t)res) < 0) {
        r4 = res;
        if (h != 0) { svc_23(h); h = 0; }
    } else {
        uint8_t* p = (uint8_t*)(uintptr_t)lit_16ED10;
        if (v8 == 0x1c && p[0] == 0x49 && p[1] == 0x43 && p[2] == 0x53 && p[3] == 0 && *(uint32_t*)(p + 4) == arg1 && p[8] == (uint8_t)arg0) {
            *(uint32_t*)(p + 0x69) = *(uint32_t*)(p + 0x0C);
            *(uint32_t*)(p + 0x6D) = *(uint32_t*)(p + 0x10);
            *(uint32_t*)(p + 0x71) = *(uint32_t*)(p + 0x14);
            *(uint32_t*)(p + 0x75) = *(uint32_t*)(p + 0x18);
            uint32_t* t = (uint32_t*)(uintptr_t)lit_16ED18;
            sub_1082C4(t[6], t[7]);
            sub_16F604(&h);
            uint8_t* src = (uint8_t*)(uintptr_t)lit_16ED1C;
            *(uint16_t*)(p + 0) = *(uint16_t*)(src + 0);
            p[2] = src[2];
            p[3] = 1;
            *(uint32_t*)(p + 4) = arg1;
            p[8] = (uint8_t)arg0;
            uint32_t x = svc_28();
            for (uint32_t i = 0; i < 0x10; i++) {
                x = x * lit_16ED20 + lit_16ED24;
                sb[0x09 + i] = (uint8_t)x;
            }
            *(uint32_t*)(p + 0x0C) = *(uint32_t*)(p + 0x59);
            *(uint32_t*)(p + 0x10) = *(uint32_t*)(p + 0x5D);
            *(uint32_t*)(p + 0x14) = *(uint32_t*)(p + 0x61);
            *(uint32_t*)(p + 0x18) = *(uint32_t*)(p + 0x65);
            uint32_t wr = sub_16FFE4(p, 0x1c);
            if (((int32_t)wr) < 0) {
                r4 = wr;
                if (h != 0) { svc_23(h); h = 0; }
            } else {
                uint32_t rr = svc_24(h, 0, arg4, arg5);
                sign = (uint32_t)(((int32_t)rr) >> 31);
                if (((int32_t)rr) < 0) sub_107750(rr, sign);
                *(uint8_t*)(uintptr_t)lit_16ED18 = 1;
                r4 = st;
                if (h != 0) { svc_23(h); h = 0; }
            }
        } else {
            r4 = lit_16ED28;
            if (h != 0) { svc_23(h); h = 0; }
        }
    }
}
return r4;
}
