// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0175a08(int32_t* arg0, int32_t* arg1, int32_t* arg2, int32_t arg3);
extern "C" void Auto_004a0944(const uint32_t* arg0, int32_t* arg1, int32_t* arg2, int32_t* arg3, int32_t* arg4, int32_t* arg5, int32_t* arg6) __asm__("Auto_004a0944");
extern "C" void Auto_004a0944(const uint32_t* arg0, int32_t* arg1, int32_t* arg2, int32_t* arg3, int32_t* arg4, int32_t* arg5, int32_t* arg6) {
uint32_t lo = arg0[0];
uint32_t hi = arg0[1];
int64_t val = (int64_t)(((uint64_t)hi << 32) | (uint64_t)lo);

int64_t adjusted = val;
if (val < 0) {
    adjusted = val - 86399;
}
int32_t days = (int32_t)(adjusted / 86400);

int32_t date0 = 0;
int32_t date1 = 0;
int32_t date2 = 0;
FUN_0175a08(&date0, &date1, &date2, days);

int32_t rem = (int32_t)(val % 86400);
if (rem < 0) {
    rem += 86400;
}

int32_t hours = rem / 3600;
int32_t rem2 = rem - hours * 3600;
int32_t minutes = rem2 / 60;
int32_t seconds = rem2 - minutes * 60;

if (arg1 != 0) {
    *arg1 = date0;
}
if (arg2 != 0) {
    *arg2 = date1;
}
if (arg3 != 0) {
    *arg3 = date2;
}
if (arg4 != 0) {
    *arg4 = hours;
}
if (arg5 != 0) {
    *arg5 = minutes;
}
if (arg6 != 0) {
    *arg6 = seconds;
}
}
