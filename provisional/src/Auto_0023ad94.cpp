// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* DAT_0023ae78;
extern uint32_t* DAT_0023ae7c;
extern uint8_t* DAT_0023ae80;
extern uint32_t* DAT_0023ae84;
extern uint8_t* DAT_0023ae88;
uint32_t FUN_00543010(uint32_t);
void* FUN_00190a78(void*,uint32_t,uint32_t);
void FUN_001ba3d8(void*,uint32_t,uint32_t);
void FUN_00239ddc(void);
uint32_t FUN_0023c3b8(void);
void FUN_00232a64(void*);
void FUN_001ba498(void*);
extern "C" uint32_t Auto_0023ad94(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0023ad94");
extern "C" uint32_t Auto_0023ad94(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t tmp;
if (*DAT_0023ae78 != 0) {
    tmp = FUN_00543010(*DAT_0023ae7c);
} else {
    tmp = 0;
}
void* obj = FUN_00190a78(DAT_0023ae80, 4, tmp);
uint8_t buf[28];
FUN_001ba3d8(buf + 8, *(uint32_t*)((uint8_t*)obj + 0x3c), 0);
if (*(uint8_t*)(buf + 12) == 0) {
    FUN_001ba498(buf + 8);
    return 0;
}
FUN_00239ddc();
if (FUN_0023c3b8() != 1) {
    FUN_001ba498(buf + 8);
    return 0;
}
FUN_00232a64(buf);
uint32_t* time_ptr = DAT_0023ae84;
uint32_t tlo = time_ptr[0];
uint32_t thi = time_ptr[1];
if ((tlo | thi) == 0) {
    FUN_001ba498(buf + 8);
    return 1;
}
uint32_t raw_delta = *(uint32_t*)(DAT_0023ae88 + 0x3c);
if ((int32_t)raw_delta < 0) {
    uint32_t d = 0u - raw_delta;
    uint32_t old = tlo;
    tlo -= d;
    uint32_t borrow = (old < d) ? 1u : 0u;
    uint32_t rm = (d & 0x80000000u) ? 0xFFFFFFFFu : 0u;
    thi = thi - rm - borrow;
} else {
    uint32_t d = raw_delta;
    uint32_t old = tlo;
    tlo += d;
    uint32_t carry = (tlo < old) ? 1u : 0u;
    thi += carry;
}
uint32_t slo = *(uint32_t*)buf;
uint32_t shi = *(uint32_t*)(buf + 4);
if (shi > thi || (shi == thi && slo >= tlo)) {
    FUN_001ba498(buf + 8);
    return 1;
}
FUN_001ba498(buf + 8);
return 0;
}
