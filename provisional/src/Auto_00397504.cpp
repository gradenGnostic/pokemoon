// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_003577c8(void* arg0);
extern "C" int32_t FUN_00357174(void* arg0, int32_t arg1);
extern "C" void FUN_003573e4(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3);
extern "C" void FUN_0049e60c(void* arg0, void* arg1);
extern "C" void FUN_003568a4(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3, void* arg4, int32_t arg5, int32_t arg6);
extern "C" int32_t Auto_00397504(void* arg0) __asm__("Auto_00397504");
extern "C" int32_t Auto_00397504(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* ctx = FUN_003577c8(arg0);
if (*(uint8_t*)(self + 0x1e) == 0) {
    *(uint8_t*)(self + 0x1e) = 1;
    *(int32_t*)(self + 0x20) = 3;
}
int32_t state = *(int32_t*)(self + 0x20);
if (state == 0) {
    if (FUN_00357174(ctx, 0) != 0) {
        FUN_003573e4(ctx, 0, 1, *(int32_t*)(self + 0x24));
        *(int32_t*)(self + 0x30) = 0;
        *(int32_t*)(self + 0x20) = *(int32_t*)(self + 0x20) + 1;
    }
    return 0;
}
if (state == 1) {
    int32_t v24 = *(int32_t*)(self + 0x24);
    int32_t v2c = *(int32_t*)(self + 0x2c);
    int32_t v30 = *(int32_t*)(self + 0x30);
    int32_t sum = v24 + v2c;
    if (sum > v30) {
        *(int32_t*)(self + 0x30) = v30 + 1;
    } else {
        int32_t v28 = *(int32_t*)(self + 0x28) - 1;
        *(int32_t*)(self + 0x28) = v28;
        if (v28 == 0) {
            *(int32_t*)(self + 0x20) = 2;
        } else {
            int32_t arg5 = v24;
            if (v2c < 0) {
                arg5 = sum;
            }
            uint8_t tmp[16];
            FUN_0049e60c((void*)tmp, arg0);
            FUN_003568a4(ctx, 0, 1, 0, (void*)tmp, arg5, 0);
            *(int32_t*)(self + 0x20) = 0;
        }
    }
    return 0;
}
if (state == 2) {
    if (FUN_00357174(ctx, 0) != 0) {
        *(int32_t*)(self + 0x20) = *(int32_t*)(self + 0x20) + 1;
        return 1;
    }
    return 0;
}
if (state == 3) {
    return 1;
}
return 1;
}
