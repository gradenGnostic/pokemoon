// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00341cd4(void* arg0);
int32_t FUN_0016b998(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
void FUN_00105b38(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" void Auto_0033de78(uint32_t* arg0, void* arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_0033de78");
extern "C" void Auto_0033de78(uint32_t* arg0, void* arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
uint32_t local[2];
FUN_00341cd4((void*)local);
uint8_t* obj = *(uint8_t**)((uint8_t*)arg1 + 4);
uint32_t (**vt)(void*) = *(uint32_t (***)(void*))obj;
uint32_t v = vt[2](obj);
if (v != 2u) {
    local[0] |= 0x00100000u;
} else if (arg5 > arg4) {
    local[0] |= 0x00000080u;
} else {
    uint32_t tmp = 0;
    int32_t rr = FUN_0016b998((uint8_t*)arg1 + 0x18, (void*)&tmp, arg3, arg5);
    if (rr < 0) {
        FUN_00105b38((uint32_t)rr, 0x0033DF00u, 1u);
    }
    if (arg2 != 0) {
        *arg2 = tmp;
    }
}
arg0[0] = local[0];
arg0[1] = local[1];
}
