// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00474974(void* arg0);
void FUN_001074bc(int32_t arg0, int32_t arg1, int32_t arg2);
void FUN_00158e60(void* arg0, void* arg1, void* arg2, void* arg3, int32_t arg4, void* arg5, void* arg6, void* arg7, void** arg8, void* arg9);
void* FUN_0015e908(void* arg0, int32_t arg1, int32_t arg2, void* arg3, void* arg4, void* arg5);
void FUN_0031f21c(void* arg0, void* arg1);
extern void* DAT_00157ca8;
extern "C" void Auto_00157b40(void* arg0, int32_t arg1, void* arg2, void* arg3) __asm__("Auto_00157b40");
extern "C" void Auto_00157b40(void* arg0, int32_t arg1, void* arg2, void* arg3) {
uint8_t* base = (uint8_t*)arg0;
void* local_buf[4];
int32_t count = 0;
local_buf[0] = 0;
local_buf[1] = 0;
local_buf[2] = 0;
local_buf[3] = 0;
if (arg1 == 2) {
    count = 2;
    for (int32_t i = 0; i < 2; i++) {
        local_buf[i] = FUN_0015e908(
            *(void**)(base + i * 4 + 0x68),
            0x32,
            0x1f,
            arg3,
            *(void**)(base + i * 4 + 0x5c),
            *(void**)(base + 0x58)
        );
    }
} else {
    int32_t v = FUN_00474974((void*)(base + 0x5d0));
    if (v == 0) {
        count = 3;
    } else if (v == 1) {
        count = 4;
    } else if (v == 3) {
        count = 2;
    } else {
        count = 0;
        FUN_001074bc(0, 0, 0);
    }
    if (arg1 == 0) {
        FUN_00158e60(
            (void*)base,
            DAT_00157ca8,
            *(void**)(base + 0x0c),
            *(void**)(base + 0x04),
            count,
            (void*)0,
            (void*)0,
            arg3,
            local_buf,
            (void*)(base + 0x2c)
        );
    } else {
        uint8_t* p = base + ((int32_t)arg1) * 4;
        FUN_00158e60(
            (void*)base,
            DAT_00157ca8,
            *(void**)(p + 0x0c),
            *(void**)(p + 0x04),
            count,
            (void*)(base + 0x14),
            (void*)(base + 0x20),
            arg3,
            local_buf,
            (void*)0
        );
    }
}
for (int32_t i = 0; i < count; i++) {
    FUN_0031f21c(arg2, local_buf[i]);
    if (local_buf[i] != 0) {
        void* obj = local_buf[i];
        void** vtbl = *(void***)obj;
        ((void (*)(void*))vtbl[2])(obj);
        local_buf[i] = 0;
    }
}
}
