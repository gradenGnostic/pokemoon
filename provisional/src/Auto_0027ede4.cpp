// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0027ef00;
extern void* DAT_0027ef04;
int32_t FUN_00301170(const void* arg0);
uint32_t FUN_00147bf8(void* arg0, uint32_t arg1, void* arg2, void* arg3, void* arg4, void* arg5, void* arg6);
uint32_t FUN_00145fb8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, void* arg4);
uint32_t FUN_00145d44(void* arg0, void* arg1);
uint32_t FUN_00145cf8(void* arg0, const void* arg1, int32_t arg2, uint32_t arg3, void* arg4);
void FUN_00145ed0(void* arg0);
void FUN_00147bac(void* arg0);
extern "C" void* Auto_0027ede4(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, const void* arg4, int32_t arg5) __asm__("Auto_0027ede4");
extern "C" void* Auto_0027ede4(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, const void* arg4, int32_t arg5) {
void* local_c = 0;
void* local_10 = 0;
uint32_t local_14 = arg3;
uint32_t local_18 = 0;
int32_t p6 = arg5;
if (p6 == -1) {
    p6 = FUN_00301170(arg4);
}
uint8_t* g = (uint8_t*)DAT_0027ef00;
uint32_t r = FUN_00147bf8(*(void**)(g + 0x10), 1, *(void**)(g + 0x14), *(void**)((uint8_t*)arg0 + 12), *(void**)((uint8_t*)arg0 + 8), &local_18, &local_10);
if (r == 0) {
    r = FUN_00145fb8(*(void**)(g + 0xc), 1, 6, 0x50, &local_c);
    if (r == 0) {
        r = FUN_00145d44(local_c, local_10);
        if (r == 0) {
            r = FUN_00145cf8(local_c, arg4, p6, arg2, &local_14);
            if (r == 0) {
                if (arg1 != 0) {
                    *arg1 = local_14;
                }
            }
        }
    }
}
if (local_c != 0) {
    FUN_00145ed0(local_c);
}
if (local_10 != 0) {
    FUN_00147bac(local_10);
}
if (r != 0) {
    return DAT_0027ef04;
}
return 0;
}
