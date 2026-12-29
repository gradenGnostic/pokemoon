// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00147ce0(uint32_t* arg0, uint32_t arg1, uint32_t* arg2);
int32_t FUN_00146214(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6);
extern "C" int32_t Auto_00534a70(uint8_t* arg0, uint32_t* arg1, uint32_t* arg2) __asm__("Auto_00534a70");
extern "C" int32_t Auto_00534a70(uint8_t* arg0, uint32_t* arg1, uint32_t* arg2) {
uint32_t local0 = 0;
uint32_t local1 = 0;
int32_t r = FUN_00147ce0(arg2, *arg1, &local0);
if (r != 0) return r;
uint32_t a = local0;
uint32_t b = local1;
uint32_t x = arg1[4];
uint32_t y = arg1[5];
uint32_t f = *(uint32_t*)(arg0 + 0x24);
int32_t r2 = FUN_00146214(f, y, x, 0x100u, b, a, 0x12u);
if (r2 != 0) return -1;
return r2;
}
