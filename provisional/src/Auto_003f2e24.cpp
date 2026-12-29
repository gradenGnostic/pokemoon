// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_003f2e24(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003f2e24");
extern "C" uint32_t Auto_003f2e24(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
void *obj = *(void **)((uint8_t *)arg0 + 8);
uint32_t field4 = *(uint32_t *)((uint8_t *)arg0 + 4);
void **vt = *(void ***)obj;
return ((uint32_t (*)(void *, uint32_t, uint32_t, uint32_t, uint32_t))vt[18])(obj, arg1, field4, arg2, arg3);
}
