// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_00375ee0(uint32_t arg0, uint32_t arg1, uint32_t arg2);
uint32_t sub_003577c8();
void sub_003568a4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3, uint32_t* arg4, float arg5, uint32_t arg6);
extern "C" uint32_t Auto_00378ccc(uint32_t arg0, uint32_t* arg1) __asm__("Auto_00378ccc");
extern "C" uint32_t Auto_00378ccc(uint32_t arg0, uint32_t* arg1) {
uint32_t* p = arg1;
float zero = 0.0f;
uint32_t p10 = p[4];
uint32_t p0c = p[3];
float s16 = *(float*)(p + 2);
uint32_t p04 = p[1];
uint32_t a28[4];
uint32_t a10[4];
a28[0] = *(uint32_t*)&zero; a28[1] = *(uint32_t*)&zero; a28[2] = *(uint32_t*)&zero; a28[3] = *(uint32_t*)&zero;
a10[0] = *(uint32_t*)&zero; a10[1] = *(uint32_t*)&zero; a10[2] = *(uint32_t*)&zero; a10[3] = *(uint32_t*)&zero;
uint32_t v5 = (p10 != 0) ? 1u : 0u;
uint32_t v6 = sub_00375ee0(p04, (uint32_t)a28, (uint32_t)a10);
if (v6 == 0) return 0;
if (p0c == 0 || p0c == 2) {
    uint32_t ctx = sub_003577c8();
    sub_003568a4(ctx, 0, v6, a28, a10, s16, v5);
}
if (p0c == 1 || p0c == 2) {
    uint32_t ctx = sub_003577c8();
    sub_003568a4(ctx, 1, v6, a28, a10, s16, v5);
}
return 1;
}
