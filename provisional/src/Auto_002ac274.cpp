// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00489354(void *arg0, uint32_t arg1, void *arg2, uint32_t arg3);
uint32_t FUN_00486488(void *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6);
extern "C" uint32_t Auto_002ac274(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint64_t arg4, void* arg5, uint32_t arg6) __asm__("Auto_002ac274");
extern "C" uint32_t Auto_002ac274(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint64_t arg4, void* arg5, uint32_t arg6) {
uint8_t *self = (uint8_t *)arg0;
uint32_t field4_u;
__builtin_memcpy(&field4_u, self + 4, 4);
void *field4 = (void *)(uintptr_t)field4_u;

uint32_t f0 = (uint32_t)arg4;
uint32_t f1 = (uint32_t)(arg4 >> 32);
uint32_t f2 = arg6;

uint32_t locals[3];
locals[0] = 0xFFFFFFFFu;
locals[1] = 0xFFFFFFFFu;
locals[2] = 0u;

if (FUN_00489354(field4, arg1, (void *)locals, 0u) == 0u) {
    return 0u;
}

uint32_t field8_u;
__builtin_memcpy(&field8_u, self + 8, 4);
if (field8_u != 0u) {
    uint8_t *obj = (uint8_t *)(uintptr_t)field8_u;
    if (obj[4] != 0u) {
        uint32_t vtbl_u;
        __builtin_memcpy(&vtbl_u, obj, 4);
        uint32_t fn_u;
        __builtin_memcpy(&fn_u, (uint8_t *)(uintptr_t)vtbl_u + 0x30, 4);
        ((void (*)(void *, uint32_t, void *, uint32_t))(uintptr_t)fn_u)((void *)obj, arg1, (void *)locals, 0u);
    }
}

if (locals[2] != 0u) {
    uint32_t fourth;
    if (arg5 != 0) {
        fourth = (uint32_t)(uintptr_t)arg5;
    } else {
        fourth = locals[2];
    }
    return FUN_00486488(arg0, arg2, arg3, fourth, f0, f1, f2);
}

if (locals[0] == 0xFFFFFFFFu) {
    return 0u;
}
if (locals[1] == 0xFFFFFFFFu) {
    return 0u;
}

uint32_t vtbl_u2;
__builtin_memcpy(&vtbl_u2, self, 4);
uint32_t fn10_u;
__builtin_memcpy(&fn10_u, (uint8_t *)(uintptr_t)vtbl_u2 + 0x10, 4);
uint32_t field10c_u;
__builtin_memcpy(&field10c_u, self + 0x10c, 4);
uint32_t sum = locals[1] + field10c_u;
return ((uint32_t (*)(void *, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)fn10_u)(arg0, arg2, arg3, sum, locals[0]);
}
