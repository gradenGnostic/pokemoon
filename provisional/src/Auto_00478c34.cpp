// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_0011738c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern void FUN_00175a08(uint32_t arg0, uint32_t *arg1, uint32_t arg2, uint32_t arg3);
extern uint32_t LIT_00478C7C;
extern uint32_t LIT_00478C80;
extern uint32_t LIT_00478C84;
extern uint32_t LIT_00478C88;
extern "C" int32_t Auto_00478c34(uint32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_00478c34");
extern "C" int32_t Auto_00478c34(uint32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
uint32_t lo = arg0[0];
uint32_t hi = arg0[1];
uint32_t sumlo = lo + LIT_00478C7C;
uint32_t sumhi = hi + LIT_00478C80 + ((sumlo < lo) ? 1u : 0u);
uint32_t qlo = FUN_0011738c(sumlo, sumhi, LIT_00478C84, 0);
uint32_t spval = 0;
FUN_00175a08(0, &spval, 0, qlo + LIT_00478C88);
return (int32_t)spval;
}
