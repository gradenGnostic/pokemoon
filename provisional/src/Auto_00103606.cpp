// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t *FUN_003020f0(uint32_t arg0);
uint32_t *FUN_00102f2c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t *arg3);
extern "C" uint32_t* Auto_00103606(uint32_t arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00103606");
extern "C" uint32_t* Auto_00103606(uint32_t arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t *base = FUN_003020f0(arg0);
int32_t count = *(int32_t *)(base + 4);
if (count <= arg1) return (uint32_t *)0;
uint8_t *arr = *(uint8_t **)((void *)base);
uint32_t entry = *(uint32_t *)(arr + ((int32_t)arg1 * 8));
if (entry == 0xFFFFFFFFU) return (uint32_t *)0;
uint32_t local = 0;
uint32_t *res = FUN_00102f2c(entry, arg2, arg3, &local);
if (res != &local) return res;
return (uint32_t *)0;
}
