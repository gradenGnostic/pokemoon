// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void *arg0);
void *FUN_00232050(void);
void FUN_00242d9c(void *arg0, uint32_t arg1, uint32_t arg2);
int32_t FUN_0024310c(void *arg0, void *arg1);
void FUN_00242d80(void *arg0, uint32_t arg1);
void FUN_002343fc(void *arg0, const void *arg1, uint32_t arg2);
int32_t FUN_004843bc(void *arg0, uint32_t arg1);
uint32_t FUN_001a0ecc(void *arg0, void *arg1, void *arg2);
void FUN_00238b34(void *arg0);
extern uint8_t *g_FUN_002027f0_pool_978;
extern uint32_t g_FUN_002027f0_pool_974;
extern "C" uint32_t Auto_002027f0(void* arg0, void* arg1, void* arg2) __asm__("Auto_002027f0");
extern "C" uint32_t Auto_002027f0(void* arg0, void* arg1, void* arg2) {
uint8_t stack_obj[0x44];
uint8_t *tmp;
uint8_t *r6;
uint16_t val;
uint32_t count;
uint8_t *it;
uint8_t *end;
uint32_t result;
FUN_002389c4(stack_obj);
tmp = (uint8_t *)FUN_00232050();
if (tmp != 0) {
    tmp = *(uint8_t **)(tmp + 0x0C);
}
r6 = tmp + 0x50;
((void (*)(void *))*(void **)(*(uint8_t **)r6 + 8))(r6);
val = *(uint16_t *)((uint8_t *)arg0 + 0x20);
FUN_00242d9c(stack_obj, (uint32_t)val, 1);
if (FUN_0024310c(stack_obj, arg1) == 0) {
    ((void (*)(void *))*(void **)(*(uint8_t **)r6 + 0x0C))(r6);
    FUN_00238b34(stack_obj);
    return 0;
}
FUN_00242d80(stack_obj, 0x25);
count = (uint32_t)(((uintptr_t)*(void **)((uint8_t *)arg2 + 4) - (uintptr_t)*(void **)((uint8_t *)arg2)) >> 3);
*(uint32_t *)(stack_obj + 0x40) = count;
FUN_002343fc(stack_obj, stack_obj + 0x40, 4);
it = *(uint8_t **)arg2;
end = *(uint8_t **)((uint8_t *)arg2 + 4);
while (it != end) {
    FUN_002343fc(stack_obj, it, 8);
    it = it + 8;
}
*(uint32_t *)(g_FUN_002027f0_pool_978 + 0x90) = g_FUN_002027f0_pool_974;
if ((*(uint8_t *)((uint8_t *)arg0 + 0x34) != 0) && (FUN_004843bc(arg0, 0x10) != 0)) {
    ((void (*)(void *))*(void **)(*(uint8_t **)r6 + 0x0C))(r6);
    result = FUN_001a0ecc(arg0, arg1, stack_obj);
    FUN_00238b34(stack_obj);
    return result;
}
result = FUN_001a0ecc(arg0, arg1, stack_obj);
((void (*)(void *))*(void **)(*(uint8_t **)r6 + 0x0C))(r6);
FUN_00238b34(stack_obj);
return result;
}
