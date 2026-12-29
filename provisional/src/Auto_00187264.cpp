// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t LIT_001872D0;
void sub_0027E624(void *arg0);
void sub_00187360(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, void *arg4);
extern "C" uint32_t Auto_00187264(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t* arg4) __asm__("Auto_00187264");
extern "C" uint32_t Auto_00187264(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t* arg4) {
uint8_t ctx[0x70];
*(uint32_t *)(ctx + 4) = LIT_001872D0;
ctx[0x6C] = 0;
sub_0027E624((void *)(ctx + 4));
sub_00187360(arg0, arg1, arg2, arg3, (void *)(ctx + 4));
arg4[0] = *(uint32_t *)(ctx + 0x5C);
arg4[1] = *(uint32_t *)(ctx + 0x60);
arg4[2] = *(uint32_t *)(ctx + 0x64);
arg4[3] = *(uint32_t *)(ctx + 0x68);
arg4[4] = 0x10U;
return 1U;
}
