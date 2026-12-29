// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0027e104(uint32_t *arg0, uint8_t arg1);
void FUN_0010820c(int32_t arg0);
void svc_0x23(uint32_t arg0);
extern "C" void Auto_0027d7c4(int32_t* arg0, uint8_t arg1) __asm__("Auto_0027d7c4");
extern "C" void Auto_0027d7c4(int32_t* arg0, uint8_t arg1) {
uint32_t local0 = 0;
int32_t r0 = FUN_0027e104(&local0, arg1);
if (r0 < 0) {
    FUN_0010820c(1);
}
if (*arg0 != 0) {
    svc_0x23((uint32_t)*arg0);
    *arg0 = 0;
}
*arg0 = (int32_t)local0;
}
