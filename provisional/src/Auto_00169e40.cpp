// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t f_004754d0(int32_t arg0);
extern uint32_t f_0016b4dc(uint32_t* arg0, uint32_t* arg1);
extern "C" uint32_t Auto_00169e40(int32_t arg0, uint32_t* arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_00169e40");
extern "C" uint32_t Auto_00169e40(int32_t arg0, uint32_t* arg1, uint32_t arg2, int32_t arg3) {
uint32_t v;
v = f_004754d0(arg0);
return f_0016b4dc(&v, arg1);
}
