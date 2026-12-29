// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00147ce0(uint32_t*, uint32_t, uint32_t*);
int32_t FUN_00146214(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
uint32_t DAT_00534c90;
int32_t DAT_00534c94;
extern "C" int32_t Auto_00534c34(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2) __asm__("Auto_00534c34");
extern "C" int32_t Auto_00534c34(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2) {
uint32_t local_c = 0; int32_t result = FUN_00147ce0(arg2, *arg1, &local_c); if (result != 0) return result; int32_t r = FUN_00146214(arg0[9], arg1[5], arg1[4], DAT_00534c90, local_c, 0, 0x10); if (r != 0) return DAT_00534c94; return 0;
}
