// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0027bf30(uint32_t, uint32_t, int32_t, int32_t, int32_t);
void FUN_0027b1e8(int32_t, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_0027b540(int32_t arg0, uint32_t arg1) __asm__("Auto_0027b540");
extern "C" void Auto_0027b540(int32_t arg0, uint32_t arg1) {
int32_t local0 = 0;
int32_t r0 = FUN_0027bf30(2, arg1, -1, -1, local0);
if (r0 < 0) {
    return;
}
FUN_0027b1e8(arg0, arg1, 0, 0);
}
