// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t* sub_002fe6f4(void);
unsigned long long sub_00102464(const uint8_t* nptr, void* endptr, uint32_t base);
extern "C" uint32_t Auto_0010197c(const uint8_t* arg0, void* arg1, uint32_t arg2) __asm__("Auto_0010197c");
extern "C" uint32_t Auto_0010197c(const uint8_t* arg0, void* arg1, uint32_t arg2) {
const uint8_t *p = arg0;
int32_t *errp = sub_002fe6f4();
int32_t olderr = *errp;
uint8_t c = *p++;
uint32_t neg = 0;
while (c != 0) {
    if (!(c == (uint8_t)' ' || c == (uint8_t)'\t' || c == (uint8_t)'\n' || c == (uint8_t)'\r' || c == (uint8_t)'\f' || c == (uint8_t)'\v')) {
        break;
    }
    c = *p++;
}
if (c == (uint8_t)'+') {
} else if (c == (uint8_t)'-') {
    neg = 0x400u;
} else {
    p--;
}
*errp = 0;
unsigned long long v = sub_00102464(p, arg1, arg2);
if (arg1 != 0) {
    uint8_t **ep = (uint8_t **)arg1;
    if (*ep == p) {
        *ep = (uint8_t *)arg0;
    }
}
if (*errp == 2) {
    return v;
}
*errp = olderr;
if (((int32_t)(neg << 21)) < 0) {
    v = 0ULL - v;
}
return v;
}
