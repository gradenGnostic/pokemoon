// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_00280614[];
extern uint8_t DAT_00280618[];
extern uint32_t FUN_00301170(const uint8_t* arg0);
extern int32_t FUN_00147c6c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, void* arg5, uint32_t* arg6);
extern int32_t FUN_00145fb8(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t* arg4);
extern int32_t FUN_00145dd0(uint32_t arg0, uint32_t arg1);
extern int32_t FUN_00145d84(uint32_t arg0, uint8_t* arg1, uint32_t arg2, uint8_t* arg3, uint32_t* arg4);
extern int32_t FUN_002807d8(uint8_t* arg0, uint32_t arg1, uint32_t arg2);
extern void FUN_00145ed0(uint32_t arg0);
extern void FUN_00147bac(uint32_t arg0);
extern "C" uint8_t* Auto_002804ac(void* arg0, uint32_t* arg1, uint8_t* arg2, uint32_t arg3, uint8_t* arg4, int32_t arg5) __asm__("Auto_002804ac");
extern "C" uint8_t* Auto_002804ac(void* arg0, uint32_t* arg1, uint8_t* arg2, uint32_t arg3, uint8_t* arg4, int32_t arg5) {
uint32_t local_c = 0;
uint32_t local_14 = 0;
uint32_t local_10 = arg3;
uint8_t* sb = arg4;
int32_t size = arg5;
if (size == -1) {
    size = (int32_t)FUN_00301170(sb);
}
uint32_t* p = (uint32_t*)((uint8_t*)arg0 + 8);
uint32_t obj8 = p[0];
uint32_t objc = p[1];
uint32_t local_1c = 0;
uint8_t* base = DAT_00280614;
int32_t r4 = FUN_00147c6c(*(uint32_t*)(base + 0x10), 1, *(uint32_t*)(base + 0x14), objc, obj8, &local_1c, &local_14);
if (r4 == 0) {
    r4 = FUN_00145fb8(*(uint32_t*)(base + 0x0c), 1, 0x13, 0x28, &local_c);
    if (r4 == 0) {
        r4 = FUN_00145dd0(local_c, local_14);
        if (r4 == 0) {
            r4 = FUN_00145d84(local_c, sb, (uint32_t)size, arg2, &local_10);
            if (r4 == 0) {
                uint32_t v = local_10;
                if ((v & 0xf) != 0) {
                    uint32_t delta = 0x10 - (v & 0xf);
                    uint32_t aligned = v + delta;
                    if (arg2 != 0) {
                        int32_t r5 = FUN_002807d8(arg2, aligned, delta);
                        if (r5 < 0) {
                            FUN_00145ed0(local_c);
                            FUN_00147bac(local_14);
                            return (uint8_t*)(uintptr_t)(uint32_t)r5;
                        }
                    }
                    local_10 = aligned;
                    v = aligned;
                }
                if (arg1 != 0) {
                    *arg1 = v;
                }
            }
        }
    }
}
if (local_c != 0) {
    FUN_00145ed0(local_c);
}
if (local_14 != 0) {
    FUN_00147bac(local_14);
}
if (r4 != 0) {
    return DAT_00280618;
}
return (uint8_t*)0;
}
