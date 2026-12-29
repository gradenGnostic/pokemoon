// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002fe954(void *obj, const void *arg);
void FUN_0031399c(void *obj, int32_t arg1, void *arg2);
void *FUN_00105500(uint32_t size, void *ctx);
void *FUN_0031f2d4(void *obj, void *ctx);
void *FUN_00443cf4(void *obj);
void FUN_0031f1e8(void *obj, uintptr_t val);
void FUN_001074bc(int32_t a, int32_t b, int32_t c);
void FUN_00154ee8(void *obj, int32_t val);
void *FUN_004b4968(uint32_t size, void *ctx);
extern "C" void Auto_00154f3c(void* arg0, int32_t arg1, void* arg2, int32_t arg3, uint32_t arg4, uint32_t arg5, int32_t arg6, void* arg7) __asm__("Auto_00154f3c");
extern "C" void Auto_00154f3c(void* arg0, int32_t arg1, void* arg2, int32_t arg3, uint32_t arg4, uint32_t arg5, int32_t arg6, void* arg7) {
uint8_t *self = (uint8_t *)arg0;
FUN_002fe954(self, *(void **)(uintptr_t)0x00155070u);
self[0x13] = 10;
self[0x14] = 0;
*(uint32_t *)(self + 0x324) = *(const uint32_t *)(uintptr_t)0x00155074u;
FUN_0031399c(self, arg1, arg2);
self[0x3CC] = 6;
void *tmp = FUN_00105500(0x1Cu, arg7);
if (tmp != 0) {
    tmp = FUN_0031f2d4(tmp, arg7);
}
*(void **)(self + 0x7C) = tmp;
tmp = FUN_00105500(0x1Cu, arg7);
if (tmp != 0) {
    tmp = FUN_0031f2d4(tmp, arg7);
}
*(void **)(self + 0x84) = tmp;
tmp = FUN_00105500(0xD0u, arg7);
if (tmp != 0) {
    tmp = FUN_00443cf4(tmp);
}
*(void **)(self + 0x2D4) = tmp;
uintptr_t first;
uintptr_t second;
uint8_t flag;
if (arg6 != 0) {
    first = arg4;
    second = arg5;
    flag = 0;
} else {
    first = arg5;
    second = arg4;
    flag = 2;
}
FUN_0031f1e8(*(void **)(self + 0x7C), first);
FUN_0031f1e8(*(void **)(self + 0x84), second);
self[1] = (uint8_t)arg3;
self[0] = 2;
if (arg3 != 1) {
    FUN_001074bc(0, 0, 0);
}
FUN_00154ee8(self, 7);
self[0x66] = flag;
self[0x65] = 2;
self[0x64] = 1;
if (*(void **)(self + 0x3D0) == 0) {
    *(void **)(self + 0x3D0) = FUN_004b4968(0xC00u, arg7);
}
}
