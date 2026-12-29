// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_002585d0(void* arg);
void f_0025865c(void* arg);
int32_t f_00260860(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
uint32_t f_00484be0(const void* arg);
void f_00260120(void* dst, const void* src);
int32_t f_002603d0(void* arg0, void* arg1);
extern "C" int32_t Auto_002523dc(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_002523dc");
extern "C" int32_t Auto_002523dc(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* self = arg0;
uint8_t* lockA = self + 0x9Cu;
uint8_t stackBuf[0x18];
uint32_t tmpLo;
uint32_t tmpHi;
int32_t result;

f_002585d0(lockA);

tmpLo = *(uint32_t*)(self + 0xB0u);
tmpHi = *(uint32_t*)(self + 0xB4u);
result = f_00260860(tmpLo, tmpHi, arg1, arg2);
if (result < 0) {
    f_0025865c(lockA);
    return result;
}

{
    uint8_t* lockB = self + 0x1158u;
    uint32_t i = 0u;
    *(uint32_t*)(stackBuf + 0u) = *(const uint32_t*)(uintptr_t)0x00252528u;
    *(uint32_t*)(stackBuf + 4u) = *(uint32_t*)(self + 0xB0u);
    *(uint32_t*)(stackBuf + 8u) = 0u;
    *(uint32_t*)(self + 0x28u) = 0u;
    f_002585d0(lockB);

    while ((i < f_00484be0(stackBuf)) && (i < 0x10u)) {
        f_00260120(stackBuf + 0x10, stackBuf);
        {
            uint8_t* elem = self + 0xD0u + i * 0x108u;
            int32_t r = f_002603d0(stackBuf + 0x10, elem);
            if (r < 0) {
                f_0025865c(lockB);
                f_0025865c(lockA);
                return r;
            }
        }
        i = i + 1u;
        *(uint32_t*)(self + 0x28u) = *(uint32_t*)(self + 0x28u) + 1u;
    }

    f_0025865c(lockB);
    if (f_00484be0(stackBuf) != 0u) {
        f_0025865c(lockA);
        return 0;
    }
    {
        int32_t ret = *(const int32_t*)(uintptr_t)0x0025252Cu;
        f_0025865c(lockA);
        return ret;
    }
}
}
