// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0053869c;
extern uint32_t DAT_005386a0;
extern uint32_t DAT_005386a4;
extern uint32_t DAT_005386a8;
extern uint32_t DAT_005386ac;
extern uint32_t DAT_005386b0;
void FUN_00146c30(void *ctx, void *ret, int32_t kind, uint32_t arg3, int32_t tag, void *msg, int32_t code);
extern "C" void* Auto_00538540(uint8_t* arg0, int32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4) __asm__("Auto_00538540");
extern "C" void* Auto_00538540(uint8_t* arg0, int32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4) {
uint32_t obj28;
uint32_t cb;
void *ctx;
void *ret;

if ((arg4 == 0) || (arg1 == 0)) {
    ctx = (void *)(uintptr_t)(*(uint32_t *)(arg0 + 0));
    ret = (void *)(uintptr_t)DAT_0053869c;
    FUN_00146c30(ctx, ret, 0, 0, 0x76, (void *)(uintptr_t)DAT_005386a0, 0xC8);
    return ret;
}
if (arg2 == 0) {
    ctx = (void *)(uintptr_t)(*(uint32_t *)(arg0 + 0));
    ret = (void *)(uintptr_t)DAT_005386a4;
    FUN_00146c30(ctx, ret, 0, 0, 0x76, (void *)(uintptr_t)DAT_005386a0, 0xD2);
    return ret;
}
if ((*(uint32_t *)(arg0 + 8) != 6) || (*(uint32_t *)(arg0 + 0x10) != 2)) {
    ctx = (void *)(uintptr_t)(*(uint32_t *)(arg0 + 0));
    ret = (void *)(uintptr_t)DAT_005386a8;
    FUN_00146c30(ctx, ret, 2, 0, 0x76, (void *)(uintptr_t)DAT_005386a0, 0xDD);
    return ret;
}
obj28 = *(uint32_t *)(arg0 + 0x28);
if (obj28 == 0) {
    ctx = (void *)(uintptr_t)(*(uint32_t *)(arg0 + 0));
    ret = (void *)(uintptr_t)DAT_005386ac;
    FUN_00146c30(ctx, ret, 4, 0, 0x76, (void *)(uintptr_t)DAT_005386a0, 0xE7);
    return ret;
}
cb = *(uint32_t *)((uint8_t *)(uintptr_t)obj28 + 0x1c);
if (cb == 0) {
    ctx = (void *)(uintptr_t)(*(uint32_t *)(arg0 + 0));
    ret = (void *)(uintptr_t)DAT_005386b0;
    FUN_00146c30(ctx, ret, 5, 0, 0x76, (void *)(uintptr_t)DAT_005386a0, 0xF1);
    return ret;
}
return ((void *(*)(uint8_t *, int32_t, int32_t, uint32_t, int32_t))(uintptr_t)cb)(arg0, arg1, arg2, arg3, arg4);
}
