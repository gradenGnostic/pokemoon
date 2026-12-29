// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001074bc(int32_t arg0, int32_t arg1, int32_t arg2);
void FUN_002fe954(void* arg0, const void* arg1);
void FUN_0031399c(void* arg0, void* arg1, void* arg2);
void* FUN_00105500(uint32_t size, void* arg1);
void* FUN_0031f2d4(void* obj, void* arg1);
void FUN_0031f1e8(void* obj, void* arg1);
void* FUN_00160460(void* obj, void* arg1);
void FUN_00313c14(void* arg0, void* arg1, uint32_t arg2, void* arg3, uint32_t arg4, void* arg5);
void FUN_00154ee8(void* arg0, uint32_t arg1);
extern void* DAT_0014c7f0;
extern const uint32_t DAT_0014c7f4;
extern "C" void Auto_0014c6c4(void* arg0, void* arg1, uint32_t arg2, void* arg3, uint8_t arg4, void* arg5) __asm__("Auto_0014c6c4");
extern "C" void Auto_0014c6c4(void* arg0, void* arg1, uint32_t arg2, void* arg3, uint8_t arg4, void* arg5) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* a1 = (uint8_t*)arg1;
if (*(void**)(self + 0x80) != (void*)0) {
    FUN_001074bc(0, 0, 0);
}
if (*(void**)(self + 0x2e8) != (void*)0) {
    FUN_001074bc(0, 0, 0);
}
void* v = *(void**)(a1 + 0x24);
FUN_002fe954(self, DAT_0014c7f0);
self[0x13] = 10;
self[0x14] = 0;
*(uint32_t*)(self + 0x324) = DAT_0014c7f4;
FUN_0031399c(self, a1, arg3);
void* obj = FUN_00105500(0x1Cu, arg5);
if (obj != (void*)0) {
    obj = FUN_0031f2d4(obj, arg5);
}
*(void**)(self + 0x7c) = obj;
FUN_0031f1e8(obj, *(void**)((uint8_t*)v + 0xc));
obj = FUN_00105500(0x1Cu, arg5);
if (obj != (void*)0) {
    obj = FUN_0031f2d4(obj, arg5);
}
*(void**)(self + 0x80) = obj;
obj = FUN_00105500(0x2Cu, arg5);
if (obj != (void*)0) {
    obj = FUN_00160460(obj, arg5);
}
*(void**)(self + 0x2e8) = obj;
FUN_00313c14(self, v, 1u, *(void**)(self + 0x80), arg2, arg5);
FUN_00154ee8(self, (uint32_t)*(uint8_t*)((uint8_t*)*(void**)(self + 0x2e8) + 8));
self[0] = 1;
self[1] = arg4;
}
