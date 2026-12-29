// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_002f2e90(void *arg0, void *arg1, void *arg2, void *arg3);
int32_t FUN_00498fd8(void *arg0, uint32_t arg1, uint32_t arg2);
void FUN_002ec3ac(void *arg0, uint32_t arg1);
extern "C" int32_t Auto_002f0544(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_002f0544");
extern "C" int32_t Auto_002f0544(void* arg0, void* arg1, void* arg2, void* arg3) {
uint8_t *self = (uint8_t *)arg0;
uint32_t saved = *(uint32_t *)(self + 0x10);
uint8_t *vptr = *(uint8_t **)self;
int32_t (*vfunc)(void *) = *(int32_t (**)(void *))(vptr + 0x20);
if (vfunc(arg0) != 0) {
    return 0;
}
int32_t result = FUN_002f2e90((void *)(self + 0xA4), arg1, arg2, arg3);
if (result != 1) {
    return result;
}
uint32_t tbl = *(uint32_t *)(uintptr_t)0x002F0674u;
uint32_t flagPtr = *(uint32_t *)(uintptr_t)0x002F0678u;
uint32_t entries[12];
entries[0] = *(uint32_t *)(uintptr_t)(tbl + 0x5Cu);
entries[1] = *(uint32_t *)(self + 0x10Cu);
entries[2] = *(uint32_t *)(uintptr_t)(tbl + 0x64u);
entries[3] = *(uint32_t *)(self + 0x110u);
entries[4] = *(uint32_t *)(uintptr_t)(tbl + 0x6Cu);
entries[5] = *(uint32_t *)(self + 0x114u);
entries[6] = *(uint32_t *)(uintptr_t)(tbl + 0x74u);
entries[7] = *(uint32_t *)(self + 0x118u);
entries[8] = *(uint32_t *)(uintptr_t)(tbl + 0x7Cu);
entries[9] = *(uint32_t *)(self + 0x11Cu);
entries[10] = *(uint32_t *)(uintptr_t)(tbl + 0x84u);
entries[11] = *(uint32_t *)(self + 0x120u);
for (int32_t i = 0; i < 6; ++i) {
    uint32_t flag = *(uint32_t *)(uintptr_t)flagPtr;
    uint32_t a = entries[i * 2];
    uint32_t b = entries[i * 2 + 1];
    if (b == flag) {
        continue;
    }
    if (FUN_00498fd8(arg1, a, 0) != 0) {
        FUN_002ec3ac((void *)(uintptr_t)saved, b);
        return 0;
    }
}
return result;
}
