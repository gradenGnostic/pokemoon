// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_0017a574(uint32_t size, uint32_t flags);
void *FUN_00190d9c(uint32_t size);
uint8_t *FUN_001f594c(void *obj, uint8_t *arg0, uint32_t mode, uint32_t flags, uint8_t *ctx, uint32_t arg5);
uint8_t *FUN_002453cc(void *obj, uint8_t *arg0, uint32_t mode, uint32_t flags, uint8_t *ctx, uint32_t arg5);
void FUN_00191190(void *dst, uint8_t *arg0, uint8_t *obj);
extern "C" uint8_t* Auto_00191fe8(uint8_t* arg0, uint8_t* arg1, uint16_t arg2, uint8_t arg3) __asm__("Auto_00191fe8");
extern "C" uint8_t* Auto_00191fe8(uint8_t* arg0, uint8_t* arg1, uint16_t arg2, uint8_t arg3) {
uint8_t *obj;
uint8_t local[8];
if ((arg1[0x1Cu] & 4u) != 0u) {
    obj = (uint8_t *)FUN_0017a574(0x150u, 0u);
    if (obj == 0) {
        return 0;
    }
    obj = FUN_001f594c(obj, arg0, 2u, 0x2000u, arg1, 0u);
    if (obj == 0) {
        return 0;
    }
    uint16_t flags16;
    __builtin_memcpy(&flags16, obj + 0x3Cu, sizeof(flags16));
    uint32_t field118;
    __builtin_memcpy(&field118, obj + 0x118u, sizeof(field118));
    if (((flags16 & 0x40u) != 0u) && (field118 == 0u)) {
        uintptr_t vt = *(uintptr_t *)obj;
        return ((uint8_t *(*)(uint8_t *))*(uintptr_t *)(vt + 4u))(obj);
    }
} else {
    obj = (uint8_t *)FUN_00190d9c(0x150u);
    if (obj != 0) {
        obj = FUN_002453cc(obj, arg0, 2u, 0x2000u, arg1, 0u);
    }
}
obj[0x24] = arg0[0x14Cu];
__builtin_memcpy(obj + 0x44u, &arg2, sizeof(arg2));
obj[0x84] = arg3;
FUN_00191190(local, arg0, obj);
if (__atomic_sub_fetch((uint32_t *)(obj + 4), 1u, __ATOMIC_ACQ_REL) == 0u) {
    if (obj[8] == 0u) {
        obj[8] = 1u;
        uintptr_t vt = *(uintptr_t *)obj;
        return ((uint8_t *(*)(uint8_t *))*(uintptr_t *)(vt + 4u))(obj);
    }
}
return obj;
}
