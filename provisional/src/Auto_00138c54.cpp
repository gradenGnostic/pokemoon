// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00138c04(uint32_t*, uint32_t);
extern "C" int32_t Auto_00138c54(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_00138c54");
extern "C" int32_t Auto_00138c54(uint32_t* arg0, uint32_t* arg1) {
int32_t chk;
uint8_t* cursor;
uint32_t count;
uint32_t flag;
uint32_t value;
uint32_t signext;
uint32_t i;
chk = FUN_00138c04(arg0, 2u);
if (chk != 0) {
    return chk;
}
flag = ((uint32_t)*((uint8_t*)arg0 + 0x26) & 4u);
count = arg0[0];
if (count == 0u) {
    *arg1 = 0;
    return 0;
}
if (count > 4u) {
    return 9;
}
cursor = (uint8_t*)*(void**)(arg0 + 1);
i = 0;
if (flag != 0u) {
    value = (uint32_t)*((uint8_t*)arg0 + 0x27);
} else {
    value = (uint32_t)*cursor;
    cursor = cursor + 1;
}
signext = ((value & 0x80u) != 0u) ? 0xFFFFFF00u : 0u;
while (1) {
    i = i + 1u;
    value = value | signext;
    if (i >= count) {
        break;
    }
    signext = value << 8;
    value = (uint32_t)*cursor;
    cursor = cursor + 1;
}
*arg1 = value;
return 0;
}
