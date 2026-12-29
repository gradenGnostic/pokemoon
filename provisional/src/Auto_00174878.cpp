// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* get_thread_pointer();
extern int32_t svc_0x32();
extern const uint32_t DAT_001748dc;
extern "C" int32_t Auto_00174878(int32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint16_t arg4, uint16_t* arg5) __asm__("Auto_00174878");
extern "C" int32_t Auto_00174878(int32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint16_t arg4, uint16_t* arg5) {
uint32_t* tp = get_thread_pointer();
volatile uint32_t* p = tp + 0x20;
volatile uint32_t* q = tp + 0x60;
uint32_t old0 = q[0];
uint32_t old1 = q[1];
p[0] = DAT_001748dc;
p[1] = arg1;
p[2] = arg2;
*(volatile uint16_t*)(p + 3) = (uint16_t)((*(volatile uint32_t*)(p + 3) & 0xffff0000u) | arg4);
q[0] = (arg4 << 14) | 2u;
q[1] = arg3;
int32_t r = svc_0x32();
q[0] = old0;
q[1] = old1;
if (r >= 0) {
    *arg5 = (uint16_t)p[2];
    r = (int32_t)p[1];
}
return r;
}
