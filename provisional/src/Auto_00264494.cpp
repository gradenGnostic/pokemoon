// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_00265bb8(uint32_t *arg0);
extern void FUN_00265d50(uint32_t arg0);
extern void FUN_00265138(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7);
extern int32_t FUN_00265658(uint32_t *arg0);
extern void FUN_00264ebc(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
extern void FUN_00266878(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
extern "C" void Auto_00264494(uint8_t* arg0, uint8_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00264494");
extern "C" void Auto_00264494(uint8_t* arg0, uint8_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t sp10;
uint32_t sp04;
int32_t status;
if (arg2 == 0) {
    FUN_00265d50(0xe);
    return;
}
status = FUN_00265bb8(&sp10);
if (arg0[8] != 0) {
    if (status < 0) {
        return;
    }
    FUN_00265138(sp10, 0, *(uint32_t *)(arg0 + 0x18), *(uint32_t *)(arg0 + 0x1c), *(uint32_t *)(arg0 + 0x0c), (uint32_t)arg1, arg2, arg3);
    return;
}
if (status < 0) {
    if (FUN_00265658(&sp04) < 0) {
        return;
    }
    FUN_00266878(sp04, *(uint32_t *)(arg0 + 0x0c), (uint32_t)arg1, arg2, arg3);
    return;
}
FUN_00264ebc(sp10, *(uint32_t *)(arg0 + 0x0c), (uint32_t)arg1, arg2, arg3);
return;
}
