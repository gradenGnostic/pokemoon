// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00272e48(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6);
void FUN_0026d5e8(void* arg0);
extern "C" uint32_t Auto_00269128(uint32_t* arg0, uint32_t* arg1, int32_t arg2, int32_t arg3) __asm__("Auto_00269128");
extern "C" uint32_t Auto_00269128(uint32_t* arg0, uint32_t* arg1, int32_t arg2, int32_t arg3) {
if (*(uint8_t*)((uint8_t*)arg0 + 4) == 0) {
    return 0;
}
{
    uint8_t* obj = (uint8_t*)(uintptr_t)(*(uint32_t*)arg0);
    if (FUN_00272e48((void*)obj, 0, 0, (uint32_t)arg2, (uint32_t)arg3, 0, 0) == 0) {
        return 0;
    }
    FUN_0026d5e8((void*)obj);
    if (*(uint8_t*)(obj + 0x44) != 0) {
        return 0;
    }
    if (*(uint8_t*)(obj + 0x32) == 0) {
        *(uint8_t*)(obj + 0x44) = 0xdf;
        return 0;
    }
    {
        uint32_t* src = (uint32_t*)(obj + 0x22f8);
        arg1[0] = src[0];
        arg1[1] = src[1];
        arg1[2] = src[2];
        arg1[3] = src[3];
        arg1[4] = src[4];
        arg1[5] = src[5];
        arg1[6] = src[6];
        arg1[7] = src[7];
        arg1[11] = *(uint32_t*)(obj + 0x2324);
        {
            uint32_t* src2 = (uint32_t*)(obj + 0x2318);
            arg1[8] = src2[0];
            arg1[9] = src2[1];
            arg1[10] = src2[2];
        }
    }
    return 1;
}
}
