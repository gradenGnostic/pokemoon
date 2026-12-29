// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_00301170(const uint8_t*);
extern int32_t sub_00147c6c(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, void*, void*);
extern int32_t sub_00145fb8(uint32_t, uint32_t, uint32_t, uint32_t, void*);
extern int32_t sub_00145dd0(uint32_t, uint32_t);
extern int32_t sub_00145d84(uint32_t, const uint8_t*, uint32_t, void*, void*);
extern int32_t sub_002807d8(void*, uint32_t, uint32_t);
extern void sub_00145ed0(uint32_t);
extern void sub_00147bac(uint32_t);
extern uint32_t DAT_0027f094[];
extern uint32_t DAT_0027f098;
extern "C" uint32_t Auto_0027ef2c(void* arg0, uint32_t* arg1, void* arg2, uint32_t arg3, const uint8_t* arg4, int32_t arg5) __asm__("Auto_0027ef2c");
extern "C" uint32_t Auto_0027ef2c(void* arg0, uint32_t* arg1, void* arg2, uint32_t arg3, const uint8_t* arg4, int32_t arg5) {
uint32_t local_c = 0;
uint32_t local_14 = 0;
uint32_t local_10 = arg3;
uint32_t len;
uint32_t *self;
uint32_t local_1c[2];
int32_t r4;
uint32_t v;
if ((int32_t)arg5 == -1) {
    len = sub_00301170(arg4);
} else {
    len = (uint32_t)arg5;
}
self = (uint32_t*)((uint8_t*)arg0 + 8);
local_1c[0] = 0;
local_1c[1] = 0;
r4 = sub_00147c6c(DAT_0027f094[4], 1, DAT_0027f094[5], self[1], self[0], (void*)local_1c, (void*)&local_14);
if (r4 == 0) {
    r4 = sub_00145fb8(DAT_0027f094[3], 1, 6, 0x28, (void*)&local_c);
    if (r4 == 0) {
        r4 = sub_00145dd0(local_c, local_14);
        if (r4 == 0) {
            r4 = sub_00145d84(local_c, arg4, len, arg2, (void*)&local_10);
            if (r4 == 0) {
                v = local_10;
                if ((v & 0xf) != 0) {
                    uint32_t pad = 0x10 - (v & 0xf);
                    if (arg2 != 0) {
                        int32_t r5 = sub_002807d8(arg2, v + pad, pad);
                        if (r5 < 0) {
                            sub_00145ed0(local_c);
                            sub_00147bac(local_14);
                            return (uint32_t)r5;
                        }
                    }
                    v = v + pad;
                    local_10 = v;
                }
                if (arg1 != 0) {
                    *arg1 = v;
                }
            }
        }
    }
}
if (local_c != 0) {
    sub_00145ed0(local_c);
}
if (local_14 != 0) {
    sub_00147bac(local_14);
}
if (r4 != 0) {
    return DAT_0027f098;
}
return 0;
}
