// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00240c90(void* arg0, const void* arg1);
void FUN_00240ce4(void* arg0, void* arg1);
void FUN_00241f70(void* arg0, uint32_t arg1);
void FUN_00241fcc(void* arg0, uint32_t arg1);
void FUN_00242098(void* arg0);
extern const uint32_t g_literal_001ABE70;
extern const uint32_t g_literal_001ABE74;
extern "C" void* Auto_001abd6c(void* arg0, uint8_t* arg1, int32_t arg2, uint32_t* arg3, uint32_t arg4) __asm__("Auto_001abd6c");
extern "C" void* Auto_001abd6c(void* arg0, uint8_t* arg1, int32_t arg2, uint32_t* arg3, uint32_t arg4) {
uint32_t lit = g_literal_001ABE70;
void *r7 = FUN_00240c90(arg0, (const void *)&lit);
uint8_t temp[12];
if (arg2 != 0) {
    *(int32_t *)(arg1 + 0x94) = arg2;
    *(uint32_t *)(arg1 + 0x98) = *arg3;
    void *local10 = (void *)arg1;
    uint8_t *obj = *(uint8_t **)(arg1 + 0x90);
    uint8_t *vt = *(uint8_t **)obj;
    void (*fn)(void *, void *, uint32_t, void *, uint32_t) = (void (*)(void *, void *, uint32_t, void *, uint32_t))(*(uintptr_t *)(vt + 0x74));
    fn((void *)temp, (void *)obj, g_literal_001ABE74, &local10, arg4);
    FUN_00240ce4(r7, (void *)temp);
    return r7;
}
{
    uint8_t *obj = *(uint8_t **)(arg1 + 0x90);
    uint8_t *vt = *(uint8_t **)obj;
    void (*fn)(void *, void *, uint32_t, void *, uint32_t) = (void (*)(void *, void *, uint32_t, void *, uint32_t))(*(uintptr_t *)(vt + 0x74));
    fn((void *)temp, (void *)obj, 0U, (void *)arg3, arg4);
    FUN_00240ce4(r7, (void *)temp);
}
{
    void *obj2 = *(void **)(arg1 + 0x90);
    FUN_00241f70(obj2, 0U);
}
{
    void *obj2 = *(void **)(arg1 + 0x90);
    FUN_00241fcc(obj2, 0U);
}
FUN_00241f70((void *)arg1, 0U);
FUN_00241fcc((void *)arg1, 0U);
{
    uint8_t *obj3 = *(uint8_t **)(arg1 + 0x90);
    *(uint32_t *)(obj3 + 0x74) = 0U;
}
FUN_00242098(*(void **)(arg1 + 0x90));
*(void **)(arg1 + 0x90) = (void *)0;
return (void *)0;
}
