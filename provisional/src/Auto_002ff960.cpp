// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_002ff960(int32_t arg0, int32_t arg1) __asm__("__aeabi_idivmod");
extern "C" int32_t Auto_002ff960(int32_t arg0, int32_t arg1) {
int32_t num = (int32_t)arg0;
int32_t den = (int32_t)arg1;
uint32_t unum;
uint32_t uden;
uint32_t quot = 0;
uint32_t rem;
uint32_t sign = 0;
if (den == 0) {
    return 0;
}
if (num < 0) {
    unum = (uint32_t)(0 - num);
    sign ^= 1u;
} else {
    unum = (uint32_t)num;
}
if (den < 0) {
    uden = (uint32_t)(0 - den);
    sign ^= 1u;
} else {
    uden = (uint32_t)den;
}
if (uden == 0) {
    return 0;
}
quot = unum / uden;
rem = unum % uden;
if ((sign & 1u) != 0) {
    quot = (uint32_t)(0 - (int32_t)quot);
}
if (num < 0) {
    rem = (uint32_t)(0 - (int32_t)rem);
}
(void)rem;
return (int32_t)quot;
}
