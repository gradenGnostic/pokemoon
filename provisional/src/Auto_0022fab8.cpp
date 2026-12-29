// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0022FC38;
extern uint32_t DAT_0022FC3C;
extern uint32_t DAT_0022FC40;
extern uint32_t DAT_0022FC44;
uint16_t FUN_00242f0c(void* arg0);
void* FUN_00240c90(void* arg0, void* arg1);
void FUN_001ac42c(void* arg0, void* arg1);
void FUN_005431c8(void* arg0, void* arg1);
void FUN_00242d80(void* arg0, uint32_t arg1);
void FUN_00190d74(void* arg0);
void FUN_0054086c(void* arg0, void* arg1);
extern "C" void Auto_0022fab8(void* arg0, void* arg1, void* arg2, uint8_t* arg3) __asm__("Auto_0022fab8");
extern "C" void Auto_0022fab8(void* arg0, void* arg1, void* arg2, uint8_t* arg3) {
uint16_t kind;
kind = (uint16_t)FUN_00242f0c(arg1);
if (kind == 1) {
    uint32_t local[2];
    local[0] = DAT_0022FC38;
    local[1] = 0;
    FUN_005431c8(local, arg1);
    if (*((uint8_t *)arg1 + 4) == 0) {
        ((void (*)(void *, void *))*(uintptr_t *)(*(uintptr_t *)arg0 + 0x5c))(arg0, local);
        FUN_00242d80(arg2, DAT_0022FC40);
    }
    if (local[1] != 0) {
        ((void (*)(void *))*(uintptr_t *)(*(uintptr_t *)(uintptr_t)local[1] + 4))((void *)(uintptr_t)local[1]);
    }
    *arg3 = 1;
    return;
}
if (kind == 2) {
    uint32_t s[3];
    s[0] = 0;
    s[1] = 0;
    s[2] = 0;
    FUN_0054086c(arg1, s);
    if (*((uint8_t *)arg1 + 4) == 0) {
        uint32_t local2[2];
        local2[0] = DAT_0022FC38;
        local2[1] = 0;
        FUN_005431c8(local2, arg1);
        if (*((uint8_t *)arg1 + 4) == 0) {
            ((void (*)(void *, void *, void *))*(uintptr_t *)(*(uintptr_t *)arg0 + 0x60))(arg0, s, local2);
            FUN_00242d80(arg2, DAT_0022FC44);
        }
        if (local2[1] != 0) {
            ((void (*)(void *))*(uintptr_t *)(*(uintptr_t *)(uintptr_t)local2[1] + 4))((void *)(uintptr_t)local2[1]);
        }
    }
    FUN_00190d74((void *)(uintptr_t)s[0]);
    *arg3 = 1;
    return;
}
{
    uint32_t tmp;
    uint32_t out[3];
    void *r;
    tmp = DAT_0022FC3C;
    r = FUN_00240c90(out, &tmp);
    FUN_001ac42c(arg0, r);
}
}
