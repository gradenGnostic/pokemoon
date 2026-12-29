// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001074bc(int32_t arg0, int32_t arg1, int32_t arg2);
void FUN_002fe954(void* arg0, void* arg1);
void FUN_0031399c(void* arg0, void* arg1, void* arg2);
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_0031f2d4(void* arg0, void* arg1);
void FUN_0031f1e8(void* arg0, void* arg1);
void* FUN_00160460(void* arg0, void* arg1);
void FUN_00157cac(void* arg0, int32_t arg1, void* arg2, void* arg3);
void FUN_00157b40(void* arg0, int32_t arg1, void* arg2, void* arg3);
void FUN_00154ee8(void* arg0, uint32_t arg1);
void* FUN_004b4968(uint32_t arg0, void* arg1);
extern uint32_t DAT_001551d4;
extern uint32_t DAT_001551d8;
extern "C" void Auto_00155078(void* arg0, void* arg1, void* arg2, uint8_t arg3, void* arg4, void* arg5) __asm__("Auto_00155078");
extern "C" void Auto_00155078(void* arg0, void* arg1, void* arg2, uint8_t arg3, void* arg4, void* arg5) {
uint8_t* self = (uint8_t*)arg0;
if (*(uint32_t*)(self + 0x80) != 0) {
    FUN_001074bc(0, 0, 0);
}
if (*(uint32_t*)(self + 0x2E8) != 0) {
    FUN_001074bc(0, 0, 0);
}
FUN_002fe954(self, (void*)(uintptr_t)DAT_001551d4);
self[0x13] = 10;
*(uint32_t*)(self + 0x324) = DAT_001551d8;
self[0x14] = 0;
FUN_0031399c(self, arg1, arg2);
self[0x3CC] = 0;
void* tmp = FUN_00105500(0x1C, arg5);
if (tmp != 0) {
    tmp = FUN_0031f2d4(tmp, arg5);
}
*(void**)(self + 0x7C) = tmp;
FUN_0031f1e8(tmp, arg4);
tmp = FUN_00105500(0x1C, arg5);
if (tmp != 0) {
    tmp = FUN_0031f2d4(tmp, arg5);
}
*(void**)(self + 0x80) = tmp;
void* tmp2 = FUN_00105500(0x2C, arg5);
if (tmp2 != 0) {
    tmp2 = FUN_00160460(tmp2, arg5);
}
*(void**)(self + 0x2E8) = tmp2;
void* r6val = *(void**)(*(void**)((uint8_t*)arg1 + 0x40));
FUN_00157cac(r6val, 0, tmp2, arg5);
FUN_00157b40(r6val, 0, *(void**)(self + 0x80), arg5);
FUN_00154ee8(self, (uint32_t)*(uint8_t*)((uint8_t*)*(void**)(self + 0x2E8) + 8));
self[0] = 2;
self[1] = arg3;
if (*(void**)(self + 0x3D0) == 0) {
    *(void**)(self + 0x3D0) = FUN_004b4968(0xC00, arg5);
}
}
