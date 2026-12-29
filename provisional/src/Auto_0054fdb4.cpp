// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0017c144(void *arg);
void *FUN_0017a570(uint32_t size);
void *FUN_00223ba4(void *obj);
int32_t FUN_00483fb0(void *arg);
void *FUN_00232050(void);
void FUN_00247bcc(void *a, void *b, int32_t c);
void *FUN_00240c90(void *a, void *b);
void FUN_0017c378(void *a, void *b);
extern "C" int32_t Auto_0054fdb4(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint64_t arg4, uint64_t arg5, uint64_t arg6, uint64_t arg7) __asm__("Auto_0054fdb4");
extern "C" int32_t Auto_0054fdb4(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint64_t arg4, uint64_t arg5, uint64_t arg6, uint64_t arg7) {
uint32_t frame[16];
uint32_t f[8];
void *obj;
uintptr_t vtbl;
int32_t (*vfn24)(void *, void *);
void *p;
void *a0;
f[0] = (uint32_t)arg4;
f[1] = (uint32_t)(arg4 >> 32);
f[2] = (uint32_t)arg5;
f[3] = (uint32_t)(arg5 >> 32);
f[4] = (uint32_t)arg6;
f[5] = (uint32_t)(arg6 >> 32);
f[6] = (uint32_t)arg7;
f[7] = (uint32_t)(arg7 >> 32);
if (FUN_0017c144(arg1) == 0) {
    return 0;
}
__builtin_memcpy(&vtbl, arg0, sizeof(vtbl));
__builtin_memcpy(&vfn24, (void *)((uint8_t *)(uintptr_t)vtbl + 0x24), sizeof(vfn24));
if (vfn24(arg0, arg1) == 0) {
    uint32_t errval;
    __builtin_memcpy(&errval, (const void *)(uintptr_t)0x0054FF18u, 4);
    frame[3] = errval;
    FUN_0017c378(arg1, FUN_00240c90((void *)frame, (void *)&frame[3]));
    return 0;
}
obj = FUN_0017a570(0x170u);
if (obj != 0) {
    obj = FUN_00223ba4(obj);
}
__builtin_memcpy(&frame[4], f, 32);
__builtin_memcpy(&frame[0], (uint8_t *)arg0 + 0x60, 4);
__builtin_memcpy(&frame[1], (uint8_t *)arg0 + 0x6c, 4);
frame[2] = arg2;
frame[3] = arg3;
{
    uintptr_t vtbl2;
    typedef void (*Vfn34T)(void *, void *, void *, void *, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
    Vfn34T vfn34;
    __builtin_memcpy(&vtbl2, obj, sizeof(vtbl2));
    __builtin_memcpy(&vfn34, (void *)((uint8_t *)(uintptr_t)vtbl2 + 0x34), sizeof(vfn34));
    vfn34((void *)&frame[12], obj, *(void **)((uint8_t *)arg1 + 0x44), (void *)((uint8_t *)arg0 + 0x10), frame[0], frame[1], arg2, arg3, f[0], f[1], f[2], f[3], f[4], f[5], f[6], f[7]);
}
if (FUN_00483fb0((void *)&frame[12]) != 0) {
    p = FUN_00232050();
    a0 = 0;
    if (p != 0) {
        __builtin_memcpy(&a0, (uint8_t *)p + 0x0c, sizeof(a0));
    }
    FUN_00247bcc(a0, obj, 0);
    return 1;
}
{
    uint32_t count;
    count = __atomic_sub_fetch((uint32_t *)((uint8_t *)obj + 4), 1u, __ATOMIC_SEQ_CST);
    if (count == 0) {
        uint8_t flag = 0;
        __builtin_memcpy(&flag, (uint8_t *)obj + 8, 1);
        if (flag == 0) {
            uint8_t one = 1;
            uintptr_t vtbl3;
            typedef void (*DtorT)(void *);
            DtorT dtor;
            __builtin_memcpy((uint8_t *)obj + 8, &one, 1);
            __builtin_memcpy(&vtbl3, obj, sizeof(vtbl3));
            __builtin_memcpy(&dtor, (void *)((uint8_t *)(uintptr_t)vtbl3 + 4), sizeof(dtor));
            dtor(obj);
        }
    }
}
return FUN_00483fb0((void *)&frame[12]);
}
