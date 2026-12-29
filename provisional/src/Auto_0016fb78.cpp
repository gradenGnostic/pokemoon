// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_0017026c(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3);
extern void FUN_00105b38(int32_t arg0, uint32_t arg1);
extern "C" void Auto_0016fb78(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3) __asm__("Auto_0016fb78");
extern "C" void Auto_0016fb78(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3) {
uint32_t v0;
uint32_t v1;
uint32_t v2;
uint32_t v3;
int32_t res = FUN_0017026c(&v0, &v2, &v1, &v3);
if (res < 0) {
    FUN_00105b38(res, (uint32_t)0x0016FBB0u);
}
if (arg0 != 0) {
    *arg0 = v0;
}
if (arg1 != 0) {
    *arg1 = v2;
}
if (arg2 != 0) {
    *arg2 = v1;
}
if (arg3 != 0) {
    *arg3 = v3;
}
}
