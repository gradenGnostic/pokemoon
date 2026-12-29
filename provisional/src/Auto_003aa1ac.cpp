// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003a99f8(void* arg0);
void FUN_003aabfc(void* arg0, uint32_t arg1, uint32_t arg2);
void FUN_003ab748(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" uint32_t Auto_003aa1ac(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_003aa1ac");
extern "C" uint32_t Auto_003aa1ac(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint8_t* self = (uint8_t*)arg0;
uint8_t state = self[0x18];
if (state == 0) {
    return 0;
}
if (state == 2) {
    return 0;
}
if (self[0x70] == 1) {
    return 0;
}
if (state == 4 || state == 5) {
    uint8_t flag = self[0x19];
    *(uint32_t*)(self + 0x5c) = arg1;
    *(uint32_t*)(self + 0x68) = arg2;
    *(uint32_t*)(self + 0x74) = arg3;
    if (flag == 0) {
        FUN_003ab748(*(void**)(self + 4), (uint32_t)self[8], *(uint32_t*)(self + 0x10), 0);
    } else {
        FUN_003aabfc(*(void**)(self + 4), (uint32_t)self[0x50], 0);
    }
} else {
    FUN_003a99f8(self);
}
self[0x18] = 2;
self[0x19] = (arg4 != 0) ? 1 : 0;
*(uint32_t*)(self + 0x6c) = 1;
return 1;
}
