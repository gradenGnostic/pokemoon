// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00175a08(int32_t* arg0, int32_t* arg1, int32_t* arg2, int32_t arg3) __asm__("Auto_00175a08");
extern "C" void Auto_00175a08(int32_t* arg0, int32_t* arg1, int32_t* arg2, int32_t arg3) {
uint32_t ux = (uint32_t)arg3 - (uint32_t)60;
int64_t x = (ux <= (uint32_t)0x7FFFFFFF) ? (int64_t)ux : (int64_t)ux - 0x100000000LL;
int64_t qera64 = x / 146097;
int64_t doe64 = x % 146097;
if (doe64 < 0) { doe64 += 146097; qera64 -= 1; }
int32_t qera = (int32_t)qera64;
int32_t doe = (int32_t)doe64;
int32_t qcent = doe / 36524;
int32_t remcent = doe - qcent * 36524;
int32_t qquad = remcent / 1461;
int32_t remquad = remcent - qquad * 1461;
int32_t qyear = remquad / 365;
int32_t doy = remquad - qyear * 365;
int32_t m = (5 * doy + 2) / 153;
int32_t day = doy - (153 * m + 2) / 5 + 1;
int32_t month;
int32_t year = 2000 + 400 * qera + 100 * qcent + 4 * qquad + qyear;
if (qyear == 4 || qcent == 4) {
    month = 2;
    day = 29;
} else if (m <= 9) {
    month = m + 3;
} else {
    month = m - 9;
    year += 1;
}
if (arg0 != 0) { *arg0 = year; }
if (arg1 != 0) { *arg1 = month; }
if (arg2 != 0) { *arg2 = day; }
}
