// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t helper_0016fa9c(uint32_t*, int32_t, void*, uint32_t);
extern uint32_t g_0000FA98;
extern "C" uint32_t Auto_0016fa04(uint32_t* arg0, int32_t arg1, uint8_t* arg2, uint32_t arg3, uint32_t* arg4) __asm__("Auto_0016fa04");
extern "C" uint32_t Auto_0016fa04(uint32_t* arg0, int32_t arg1, uint8_t* arg2, uint32_t arg3, uint32_t* arg4) {
uint32_t local0 = 0;
uint8_t buf[4];
buf[0] = 0xA5;
helper_0016fa9c(arg0, arg1, buf, 4);
uint8_t ip = buf[2];
uint32_t r3;
if (ip & 0x40) {
    uint8_t r0 = buf[3];
    uint8_t r1 = ip & 0x3F;
    r3 = r0 | ((uint32_t)r1 << 8);
} else {
    r3 = ip & 0x3F;
}
if (r3 > arg3) return g_0000FA98;
uint32_t v = (ip & 0x40) ? 4 : 3;
local0 = v;
uint32_t ret = helper_0016fa9c(arg0, arg1, arg2, r3);
*arg4 = ret;
return 0;
}
