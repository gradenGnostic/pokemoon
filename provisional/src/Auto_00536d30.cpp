// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00536DD4;
int32_t FUN_00145e10(uint32_t arg0, uint8_t* arg1, uint32_t* arg2);
int32_t FUN_001460ec(uint32_t arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern "C" int32_t Auto_00536d30(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3) __asm__("Auto_00536d30");
extern "C" int32_t Auto_00536d30(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3) {
uint8_t* base = (uint8_t*)(uintptr_t)DAT_00536DD4;
uint8_t* r4 = *(uint8_t**)(arg0 + 0x30);
uint8_t buf[32];
uint8_t* r5 = buf;
*arg3 = (uint32_t)(uintptr_t)base;
if (r4 == 0) {
    return (int32_t)(uintptr_t)(base + 0xb);
}
{
    uint32_t flags = *(uint32_t*)(r4 + 8);
    uint32_t size;
    if ((flags & 1) != 0) {
        r5 = *(uint8_t**)(r4 + 0xc);
        if (r5 == 0) {
            return (int32_t)(uintptr_t)(base + 0xb);
        }
        size = *(uint32_t*)(r4 + 0x10);
    } else {
        size = 0x20;
        {
            int32_t res = FUN_00145e10(*(uint32_t*)r4, r5, &size);
            if (res != 0) {
                return res;
            }
        }
    }
    return FUN_001460ec(*(uint32_t*)(r4 + 4), r5, size, arg1, arg2, (uint32_t)(uintptr_t)arg3);
}
}
