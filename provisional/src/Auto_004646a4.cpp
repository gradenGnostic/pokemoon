// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_00463574(void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3);
extern void* FUN_00357668(void);
extern void FUN_003d66d4(void* arg0, uint32_t arg1);
extern "C" void Auto_004646a4(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_004646a4");
extern "C" void Auto_004646a4(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
auto vcall = [](void* obj, uint32_t off) {
    uint8_t* vtbl = *(uint8_t**)obj;
    (*(void (**)(void*))(vtbl + off))(obj);
};
if (self[0x12FD] != 0 && self[0x12FE] != 0) {
    uint8_t local = 0x0C;
    if (FUN_00463574(self + 0x194, &local, 1U, 0x0CU) != 0) {
        if (arg1 != 0) {
            vcall(arg1, 0x38U);
        }
        vcall(self, 0x38U);
        return;
    }
}
if (self[0x12FF] != 0 || self[0x1300] != 0) {
    uint8_t local = 0x0E;
    if (FUN_00463574(self + 0x194, &local, 1U, 0x0EU) != 0) {
        if (arg1 == 0) {
            self[0x1301] = 1;
        } else {
            vcall(arg1, 0x3CU);
        }
        void* r0 = FUN_00357668();
        FUN_003d66d4(r0, 0U);
        vcall(self, 0x38U);
    }
}
if (self[0x1301] != 0 && arg1 != 0) {
    vcall(arg1, 0x3CU);
    self[0x1301] = 0;
}
}
