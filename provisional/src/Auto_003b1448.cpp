// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_003b4db0(void* arg0, uint32_t arg1, uint32_t arg2);
int32_t FUN_004a0bc8(void* arg0);
void* FUN_004a0c7c(void* arg0, int32_t arg1);
void FUN_003b1cf0(void* arg0, uint32_t* arg1, uint32_t arg2);
void FUN_003b6068(void* arg0, int32_t arg1);
uint32_t FUN_004a16c4(void* arg0);
void FUN_003b6010(void* arg0, uint32_t* arg1);
void FUN_003b6050(void* arg0, uint32_t arg1);
void FUN_003b5ff4(void* arg0, uint32_t arg1);
void* FUN_004a0908(void* arg0);
void FUN_003b6080(void* arg0, void* arg1);
extern "C" uint32_t Auto_003b1448(uint8_t* arg0, void* arg1, uint32_t arg2, uint32_t* arg3, uint32_t arg4, uint32_t* arg5, uint32_t arg6) __asm__("Auto_003b1448");
extern "C" uint32_t Auto_003b1448(uint8_t* arg0, void* arg1, uint32_t arg2, uint32_t* arg3, uint32_t arg4, uint32_t* arg5, uint32_t arg6) {
uint8_t* base = arg0 + ((arg2 + (arg2 << 3)) << 3);
int32_t idx = FUN_003b4db0(base + 8, arg2, arg4);
if (idx < 0) {
    int32_t r = FUN_004a0bc8(base + 8);
    if (r > 0) {
        return 4;
    }
    return 3;
}
void* obj = FUN_004a0c7c(base + 8, idx);
uintptr_t* vt = *(uintptr_t**)obj;
uint8_t* p = (uint8_t*)((void* (*)(void*))vt[1])(obj);
*(uint32_t*)(p + 0x1c) = arg3[0];
*(uint32_t*)(p + 0x20) = arg3[1];
vt = *(uintptr_t**)obj;
p = (uint8_t*)((void* (*)(void*))vt[1])(obj);
*(uint32_t*)(p + 0x40) = arg6;
FUN_003b1cf0(obj, arg5, arg4);
FUN_003b6068(arg1, idx);
vt = *(uintptr_t**)obj;
p = (uint8_t*)((void* (*)(void*))vt[1])(obj);
uint32_t tmp = FUN_004a16c4(p);
FUN_003b6010(arg1, &tmp);
FUN_003b6050(arg1, arg2);
FUN_003b5ff4(arg1, arg4);
void* v = FUN_004a0908(arg5);
FUN_003b6080(arg1, v);
return 0;
}
