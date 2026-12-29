// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00351db0(void* p0, int32_t p1, uint32_t p2, uint16_t* p3, int32_t p4, int32_t p5, void* p6, int32_t p7, int32_t p8);
void FUN_001074bc(int32_t p0, int32_t p1, int32_t p2);
void FUN_00352bf4(uint32_t p0, uint32_t p1, void* p2, uint32_t p3, uint32_t p4, uint32_t p5, uint32_t p6);
void FUN_0034fc44(void* p0, void* p1);
extern "C" void* Auto_003521a0(void* arg0, int32_t arg1, uint32_t arg2, uint16_t* arg3, int32_t arg4, const uint32_t* arg5, uint32_t arg6, int32_t arg7, void* arg8, int32_t arg9, int32_t arg10, int32_t arg11) __asm__("Auto_003521a0");
extern "C" void* Auto_003521a0(void* arg0, int32_t arg1, uint32_t arg2, uint16_t* arg3, int32_t arg4, const uint32_t* arg5, uint32_t arg6, int32_t arg7, void* arg8, int32_t arg9, int32_t arg10, int32_t arg11) {
void* result = FUN_00351db0(arg0, arg1, arg2, arg3, arg4, arg7, arg8, arg10, arg11);
if (result == 0) {
    return result;
}
uint8_t* obj = *(uint8_t**)arg0;
uint8_t* table = *(uint8_t**)(obj + 0x10);
uint16_t idx = *arg3;
uint32_t local_c = *(uint32_t*)((uint8_t*)result + 4);
uint8_t* fp = 0;
if (*(uint32_t*)(table + 4) > (uint32_t)idx) {
    fp = *(uint8_t**)table + (uint32_t)idx * 52u;
    if (fp == 0) {
        FUN_001074bc(0, 0, 0);
    }
} else {
    FUN_001074bc(0, 0, 0);
}
if (local_c == 0) {
    FUN_001074bc(0, 0, 0);
}
if (arg6 != 0) {
    uint32_t i = 0;
    do {
        uint16_t v = *(uint16_t*)((uint8_t*)arg3 + 2);
        uint32_t item = arg5[i];
        uint32_t flag10 = (arg9 != 0) ? 1u : 0u;
        uint32_t flag11 = (arg11 != 0) ? 1u : 0u;
        FUN_00352bf4(local_c, i, (void*)fp, (uint32_t)v, item, flag10, flag11);
        i++;
    } while (i < arg6);
}
void* cb = *(void**)((uint8_t*)(*(void**)arg0) + 0x14);
FUN_0034fc44(cb, result);
return result;
}
