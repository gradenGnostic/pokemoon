// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0047555C(void* arg0, void* arg1);
void FUN_00105B38(int32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint32_t Auto_004753c4(void* arg0) __asm__("Auto_004753c4");
extern "C" uint32_t Auto_004753c4(void* arg0) {
uint32_t buf[2];
int32_t r0 = FUN_0047555C((uint8_t*)arg0 + 4, buf);
uint32_t r2 = ((uint32_t)r0) >> 31;
if (r2 != 0) {
    FUN_00105B38(r0, (uint32_t)0x004753E0u, r2);
}
return ((unsigned long long)buf[1] << 32) | (unsigned long long)buf[0];
}
