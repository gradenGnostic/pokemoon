// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00141ba4(void* arg0, void* arg1, void* arg2);
int32_t FUN_00143f5c(void* arg0);
void FUN_001443f8(void* arg0, int32_t arg1, void* arg2);
void FUN_00143ccc(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4);
int32_t FUN_00142a8c(void* arg0, int32_t arg1);
extern "C" int32_t Auto_0014390c(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4) __asm__("Auto_0014390c");
extern "C" int32_t Auto_0014390c(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4) {
uint8_t* ctx = (uint8_t*)arg4;
int32_t result = *(int32_t*)(ctx + 0x148);
if (result == 0) {
    int32_t sl = *(int32_t*)(ctx + 8);
    *(int32_t*)(ctx + 8) = sl + 1;
    uint8_t* fp = ctx + 0x0C + sl * 24;
    uint8_t* r7;
    if ((arg0 == arg1) || (arg0 == arg2)) {
        int32_t next = sl + 1;
        *(int32_t*)(ctx + 8) = next + 1;
        r7 = ctx + 0x0C + next * 24;
    } else {
        r7 = (uint8_t*)arg0;
    }
    FUN_00141ba4(fp, arg1, ctx);
    int32_t sb = FUN_00143f5c(arg2);
    int32_t cond = 0;
    if (*(int32_t*)((uint8_t*)arg2 + 8) != 0) {
        uint32_t p = *(uint32_t*)((uint8_t*)arg2 + 4);
        if ((*(uint32_t*)(uintptr_t)p & 1u) != 0) {
            cond = 1;
        }
    }
    if (cond != 0) {
        FUN_00141ba4(r7, arg1, ctx);
    } else {
        FUN_001443f8(r7, 1, ctx);
    }
    if (sb > 1) {
        int32_t i = 1;
        do {
            FUN_00143ccc(fp, fp, fp, arg3, ctx);
            if (FUN_00142a8c(arg2, i) != 0) {
                FUN_00143ccc(r7, r7, fp, arg3, ctx);
            }
            i = i + 1;
        } while (i < sb);
    }
    *(int32_t*)(ctx + 8) = sl;
    if (arg0 != r7) {
        FUN_00141ba4(arg0, r7, ctx);
    }
    result = *(int32_t*)(ctx + 0x148);
}
return result;
}
