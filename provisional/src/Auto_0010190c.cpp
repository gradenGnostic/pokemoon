// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_002fe77c(const uint8_t* nptr, void* endptr, uint32_t base);
int32_t* sub_002fe6f4(void);
extern "C" int32_t Auto_0010190c(const uint8_t* arg0, void* arg1, uint32_t arg2) __asm__("Auto_0010190c");
extern "C" int32_t Auto_0010190c(const uint8_t* arg0, void* arg1, uint32_t arg2) {
const uint8_t* p = arg0;
uint8_t c = *p++;
while (c != 0 && (c == (uint8_t)' ' || c == (uint8_t)'\t' || c == (uint8_t)'\n' || c == (uint8_t)'\r' || c == (uint8_t)'\f' || c == (uint8_t)'\v')) {
    c = *p++;
}
uint32_t neg = 0;
if (c == (uint8_t)'+') {
} else if (c == (uint8_t)'-') {
    neg = 0x400u;
} else {
    p--;
}
int32_t r = sub_002fe77c(p, arg1, arg2);
if (arg1 != 0) {
    uint8_t** ep = (uint8_t**)arg1;
    if (*ep == p) {
        *ep = (uint8_t*)arg0;
    }
}
if (((int32_t)(neg << 21)) < 0) {
    r = -r;
    if (r > 0) {
        *sub_002fe6f4() = 2;
        return (int32_t)0x80000000u;
    }
} else {
    if (r < 0) {
        *sub_002fe6f4() = 2;
        return 0x7fffffff;
    }
}
return r;
}
