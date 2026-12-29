// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_001074BC(uint32_t,uint32_t,uint32_t);
uint64_t sub_0016B7C8(void);
int32_t sub_00169074(int16_t*, uint32_t, uint32_t, uint32_t);
int32_t sub_001690F0(int16_t*);
void sub_0033AD70(void*);
extern "C" uint32_t Auto_0033acc4(uint8_t* arg0, int16_t* arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_0033acc4");
extern "C" uint32_t Auto_0033acc4(uint8_t* arg0, int16_t* arg1, uint32_t arg2, int32_t arg3) {
uint8_t* out = arg0 + 0x468;
if (arg3 < 0) {
    sub_001074BC(0, 0, 0);
}
uint64_t ctx64 = sub_0016B7C8();
uint32_t ctx = (uint32_t)(ctx64 >> 32);
int32_t res = sub_00169074(arg1, ctx, arg2, (uint32_t)arg3);
*(int32_t*)out = res;
if (res < 0) {
    uint32_t code = ((uint32_t)res & 0x3FC00u) >> 10;
    if (code == 0x11) {
        uint32_t lo = ((uint32_t)res << 22) >> 22;
        if (lo >= 0xB4u && lo <= 0xC7u) {
            sub_0033AD70(out);
            return (uint32_t)(uintptr_t)out;
        }
    }
    sub_0016B7C8();
    int32_t tmp = sub_001690F0(arg1);
    sub_0033AD70((void*)&tmp);
}
return (uint32_t)(uintptr_t)out;
}
