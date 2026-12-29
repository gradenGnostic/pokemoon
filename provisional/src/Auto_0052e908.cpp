// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0052ee14(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t* arg3);
void FUN_0052ea84(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t* arg3, uint32_t arg4);
void FUN_0052ba10(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
extern "C" uint32_t Auto_0052e908(uint8_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3, uint32_t* arg4) __asm__("Auto_0052e908");
extern "C" uint32_t Auto_0052e908(uint8_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3, uint32_t* arg4) {
uint8_t* s = *(uint8_t**)(arg0 + 8);
uint32_t count = *(uint32_t*)(s + 0xC);
uint32_t* out = arg4;
if (arg2 != 0) {
    uint32_t* a3 = arg3;
    if (a3 == 0) a3 = *(uint32_t**)(s + 0x14);
    if (arg2 == a3 && arg1 != arg2) {
        FUN_0052ee14(out, arg2, count, arg1);
    } else {
        FUN_0052ea84(out, arg2, count, a3, count);
    }
} else {
    uint32_t* p = arg3;
    for (uint32_t i = 0; i < count; i++) p[i] = 0;
    out = arg3;
}
FUN_0052ba10(arg1, out, *(uint32_t*)(s + 0x2C), *(uint32_t*)(s + 0xC), *(uint32_t*)(s + 0x58));
return 0;
}
