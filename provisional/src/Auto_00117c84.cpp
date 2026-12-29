// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00117cb4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_00117b1c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_00117c84(const uint32_t* arg0, const uint32_t* arg1, uint32_t arg2) __asm__("Auto_00117c84");
extern "C" void Auto_00117c84(const uint32_t* arg0, const uint32_t* arg1, uint32_t arg2) {
uint32_t v0 = arg0[0];
uint32_t v1 = arg0[1];
uint32_t v2 = arg0[2];
uint32_t w0 = arg1[0];
uint32_t w1 = arg1[1];
uint32_t w2 = arg1[2];
(void)w1;
(void)w2;
(void)arg2;
if (((v0 & 0x40000000u) == 0u) && ((w0 & 0x40000000u) == 0u)) {
    FUN_00117cb4(v0, v1, v2, w0);
    FUN_00117b1c(v0, v1, v2, w0);
}
}
