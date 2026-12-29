// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_1823e0(uint32_t* arg0);
extern "C" uint32_t Auto_00484458(uint32_t arg0, void* arg1) __asm__("Auto_00484458");
extern "C" uint32_t Auto_00484458(uint32_t arg0, void* arg1) {
uint32_t lo = *(uint32_t*)((uint8_t*)arg1 + 0);
uint32_t hi = *(uint32_t*)((uint8_t*)arg1 + 4);
if ((lo | hi) == 0u) return 0xFFFFFFFFu;
uint32_t now[2];
sub_1823e0(now);
uint32_t nowLo = now[0];
uint32_t nowHi = now[1];
if ((nowHi > hi) || (nowHi == hi && nowLo >= lo)) return 0u;
return lo - nowLo;
}
