// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001e82e4(void* arg0, uint32_t arg1);
void FUN_0022e6d8(void* arg0, void* arg1);
void FUN_00100050(void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3);
void FUN_00100f1c(void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3);
extern const void* DAT_0020b1a8;
extern const void* DAT_0020b1ac;
extern "C" void Auto_0020b134(void* arg0, void* arg1) __asm__("Auto_0020b134");
extern "C" void Auto_0020b134(void* arg0, void* arg1) {
uint8_t buf[24];
void* found = FUN_001e82e4(arg1, 0);
if (found != 0) {
    FUN_0022e6d8(arg0, found);
    return;
}
FUN_00100050(buf, DAT_0020b1a8, 0x18, 1);
FUN_0022e6d8(arg0, buf);
FUN_00100f1c(buf, DAT_0020b1ac, 0x18, 1);
return;
}
