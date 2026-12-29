// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_001823e0(void *arg0);
extern "C" long long FUN_0011704c(long long arg0, long long arg1);
extern "C" uint32_t FUN_001176b0(uint32_t arg0, uint32_t arg1);
extern "C" int32_t Auto_00198f90(void* arg0, const void* arg1) __asm__("Auto_00198f90");
extern "C" int32_t Auto_00198f90(void* arg0, const void* arg1) {
uint8_t *self = (uint8_t *)arg0;
uint32_t field40 = *(uint32_t *)(self + 0x40);
if (field40 == 0) {
    return (int32_t)field40;
}
uint32_t tick = 0;
FUN_001823e0(&tick);
uint32_t start = *(uint32_t *)(self + 0x38);
int32_t dt = (int32_t)(tick - start);
if (dt <= 0) {
    return (int32_t)start;
}
uint32_t lo = *(uint32_t *)(self + 0x18);
uint32_t hi = *(uint32_t *)(self + 0x1C);
int64_t value = (int64_t)(((uint64_t)hi << 32) | (uint64_t)lo);
(void)FUN_0011704c(value, (int64_t)1000);
(void)FUN_001176b0(lo, field40);
return 2;
}
