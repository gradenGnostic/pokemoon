// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004865f0(void*, uint32_t, void*);
uint32_t FUN_002b5730(void*, uint32_t, uint32_t, void*, int32_t);
void* FUN_004893e4(void*, uint32_t);
uint32_t FUN_002b6738(void*, void*, void*, int32_t, uint32_t);
extern "C" uint32_t Auto_002b58a4(void* arg0, uint32_t arg1, uint32_t arg2, void* arg3, uint32_t arg4, int32_t arg5) __asm__("Auto_002b58a4");
extern "C" uint32_t Auto_002b58a4(void* arg0, uint32_t arg1, uint32_t arg2, void* arg3, uint32_t arg4, int32_t arg5) {
uint8_t* self = (uint8_t*)arg0;
int32_t local4 = -1;
uint8_t localc = 0;
if (FUN_004865f0(*(void**)(self + 4), arg1, &local4) == 0) {
    return 0;
}
if (localc != 0) {
    if (FUN_002b5730(arg0, arg1, arg2, arg3, arg5) == 0) {
        return 0;
    }
    return 1;
}
if ((arg4 & 8) != 0) {
    void* r = FUN_004893e4(*(void**)(self + 4), arg1);
    if (FUN_002b6738(arg0, r, arg3, arg5, 1) == 0) {
        return 0;
    }
}
return 1;
}
