// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_003ece74(void *arg0, uint32_t arg1);
extern uint32_t FUN_003ed0e4(void *arg0, uint32_t arg1);
extern uint32_t FUN_003ecdbc(void *arg0, uint32_t arg1);
extern void FUN_003ece18(void *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern void *FUN_003ed270(void *arg0, uint32_t arg1);
extern const float g_f_003EB4C8;
extern "C" void* Auto_003eb3f0(void* arg0, uint32_t* arg1) __asm__("Auto_003eb3f0");
extern "C" void* Auto_003eb3f0(void* arg0, uint32_t* arg1) {
uint8_t *self = (uint8_t *)arg0;
uint32_t *p = (uint32_t *)arg1;
*(uint32_t *)(uintptr_t)(*(uint32_t *)(self + 0x1c)) = FUN_003ece74((void *)self, p[0]);
for (uint32_t i = 0; i < 2; i++) {
  ((uint32_t *)(uintptr_t)(*(uint32_t *)(self + 0x20)))[i] = FUN_003ed0e4((void *)self, p[i + 1]);
}
uint32_t r = FUN_003ecdbc((void *)self, *(uint32_t *)(uintptr_t)(*(uint32_t *)(self + 0x1c)));
*(uint32_t *)(uintptr_t)(*(uint32_t *)(self + 0x18)) = r;
FUN_003ece18((void *)self, r, ((uint32_t *)(uintptr_t)(*(uint32_t *)(self + 0x20)))[0], 0, 0, 2);
uint32_t obj = *(uint32_t *)(uintptr_t)(*(uint32_t *)(self + 0x18));
uint32_t fn = *(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)obj + 0x48);
((void (*)(uint32_t, uint32_t, uint32_t, float))(uintptr_t)fn)(obj, 0, 0x1f, g_f_003EB4C8);
FUN_003ece18((void *)self, *(uint32_t *)(uintptr_t)(*(uint32_t *)(self + 0x18)), ((uint32_t *)(uintptr_t)(*(uint32_t *)(self + 0x20)))[1], 1, 1, 2);
return FUN_003ed270((void *)self, 1);
}
