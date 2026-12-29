// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00301170(const uint8_t* arg0);
extern uint32_t FUN_00147bf8(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t* arg5, uint32_t* arg6);
extern uint32_t FUN_00145fb8(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t* arg4);
extern uint32_t FUN_00145d44(uint32_t arg0, uint32_t arg1);
extern uint32_t FUN_00145cf8(uint32_t arg0, const uint8_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t* arg4);
extern void FUN_00145ed0(uint32_t arg0);
extern void FUN_00147bac(uint32_t arg0);
extern void* PTR_002804A4;
extern uint8_t* PTR_002804A8;
extern "C" uint8_t* Auto_00280388(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, const uint8_t* arg4, int32_t arg5) __asm__("Auto_00280388");
extern "C" uint8_t* Auto_00280388(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, const uint8_t* arg4, int32_t arg5) {
uint32_t local_c = 0;
uint32_t local_10 = 0;
uint32_t local_14 = arg3;
uint32_t local_18 = 0;
uint32_t len;
uint32_t result;
uint8_t* base;
uint32_t* g;
if (arg5 == -1) {
    len = FUN_00301170(arg4);
} else {
    len = (uint32_t)arg5;
}
base = (uint8_t*)arg0 + 8;
g = (uint32_t*)PTR_002804A4;
result = FUN_00147bf8(g[4], 1, g[5], *(uint32_t*)(base + 4), *(uint32_t*)(base + 0), &local_18, &local_10);
if (result == 0) {
    result = FUN_00145fb8(g[3], 1, 0x13, 0x50, &local_c);
    if (result == 0) {
        result = FUN_00145d44(local_c, local_10);
        if (result == 0) {
            result = FUN_00145cf8(local_c, arg4, len, arg2, &local_14);
            if (result == 0) {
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
if (result != 0) {
    return PTR_002804A8;
}
return (uint8_t*)0;
}
