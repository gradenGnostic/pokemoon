// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void *ctx);
void FUN_00238b34(void *ctx);
void *FUN_00245a60(void);
void FUN_00242d9c(void *ctx, uint16_t value, int32_t mode);
int32_t FUN_0024310c(void *ctx, void *arg);
void FUN_00242d80(void *ctx, int32_t value);
void FUN_002343fc(void *ctx, const void *src, uint32_t size);
void FUN_001e8150(void *obj, int32_t arg);
int32_t FUN_004843bc(void *obj, uint32_t flags);
int32_t FUN_001a0ecc(void *obj, void *arg, void *ctx);
extern uint8_t *g_FUN_0021BDA4_literal_ptr;
extern void *g_FUN_0021BDA4_literal_value;
extern "C" int32_t Auto_0021bda4(void* arg0, void* arg1, const void* arg2, const void* arg3, const void* arg4, int32_t arg5) __asm__("Auto_0021bda4");
extern "C" int32_t Auto_0021bda4(void* arg0, void* arg1, const void* arg2, const void* arg3, const void* arg4, int32_t arg5) {
uint8_t ctx[0x44];
FUN_002389c4((void *)ctx);
uint8_t *obj = (uint8_t *)FUN_00245a60() + 0x50;
void **vtbl = *(void ***)obj;
((void (*)(void *))*(void **)((uint8_t *)vtbl + 8))(obj);
uint16_t value = *(uint16_t *)((uint8_t *)arg0 + 0x20);
FUN_00242d9c((void *)ctx, value, 1);
if (FUN_0024310c((void *)ctx, arg1) == 0) {
    void **vtbl_fail = *(void ***)obj;
    ((void (*)(void *))*(void **)((uint8_t *)vtbl_fail + 12))(obj);
    FUN_00238b34((void *)ctx);
    return 0;
}
FUN_00242d80((void *)ctx, 9);
FUN_002343fc((void *)ctx, arg2, 4);
FUN_002343fc((void *)ctx, arg3, 4);
FUN_002343fc((void *)ctx, arg4, 4);
if (arg1 != 0) {
    FUN_001e8150(arg1, arg5);
}
*(void **)(g_FUN_0021BDA4_literal_ptr + 0x20) = g_FUN_0021BDA4_literal_value;
if ((*(uint8_t *)((uint8_t *)arg0 + 0x34) != 0) && (FUN_004843bc(arg0, 0x10) != 0)) {
    void **vtbl_a = *(void ***)obj;
    ((void (*)(void *))*(void **)((uint8_t *)vtbl_a + 12))(obj);
    int32_t result = FUN_001a0ecc(arg0, arg1, (void *)ctx);
    FUN_00238b34((void *)ctx);
    return result;
}
int32_t result = FUN_001a0ecc(arg0, arg1, (void *)ctx);
void **vtbl_b = *(void ***)obj;
((void (*)(void *))*(void **)((uint8_t *)vtbl_b + 12))(obj);
FUN_00238b34((void *)ctx);
return result;
}
