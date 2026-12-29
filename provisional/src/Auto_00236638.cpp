// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_0023692c(int32_t arg0, int32_t arg1, int32_t arg2, void *arg3, int32_t arg4);
extern "C" void Auto_00236638(int32_t arg0, void* arg1, int32_t arg2) __asm__("Auto_00236638");
extern "C" void Auto_00236638(int32_t arg0, void* arg1, int32_t arg2) {
uint32_t s1 = 1;
uint32_t s2 = 0;
uint8_t *p = (uint8_t *)arg1;
uint32_t v18 = *(uint32_t *)(p + 0x18);
uint32_t v14 = *(uint32_t *)(p + 0x14);
uint32_t vc  = *(uint32_t *)(p + 0x0c);
if (sub_0023692c(arg0, (int32_t)(v18 + vc), (int32_t)(v14 - v18), (void *)&s2, arg2) == 0) {
    *(uint32_t *)(p + 0x10) = s2;
}
}
