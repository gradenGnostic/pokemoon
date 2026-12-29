// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t f_0016a8c8(void);
extern int32_t f_0016b328(uint32_t* arg0, uint8_t* arg1, uint8_t* arg2, uint32_t* arg3, uint32_t arg4);
extern void f_0010820c(void);
extern "C" uint32_t Auto_00167abc(int32_t arg0, int32_t arg1) __asm__("Auto_00167abc");
extern "C" uint32_t Auto_00167abc(int32_t arg0, int32_t arg1) {
uint32_t v0;
uint8_t v1;
uint8_t v2;
uint32_t v3[2];
int32_t r;
v0 = f_0016a8c8();
r = f_0016b328(&v0, &v1, &v2, v3, 0x1000u);
if (r < 0) f_0010820c();
if (v2 != 0) return 1;
if (v1 == 0) return 1;
if (((v3[0] ^ (uint32_t)arg0) | (v3[1] ^ (uint32_t)arg1)) != 0) return 0;
return 1;
}
