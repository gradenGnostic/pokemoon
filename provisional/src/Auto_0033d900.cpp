// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0033d584(void *arg0);
void sub_100d28(void *dest, const void *src, uint32_t n);
uint32_t sub_100ea4(const void *s);
void FUN_0033ca04(void *arg0, void *arg1, int32_t arg2, int32_t arg3);
extern uint32_t DAT_0033d994;
extern uint32_t DAT_0033d998;
extern "C" uint32_t Auto_0033d900(void* arg0, void* arg1, int32_t arg2, const void* arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_0033d900");
extern "C" uint32_t Auto_0033d900(void* arg0, void* arg1, int32_t arg2, const void* arg3, uint32_t arg4, uint32_t arg5) {
uint8_t *self = (uint8_t *)arg0;
if (*(uint32_t *)(self + 0x10) != 0) {
    return 0;
}
FUN_0033d584(arg0);
uint8_t *dest = self + 0x1C;
if (arg3 == 0) {
    *(uint16_t *)dest = 0;
} else {
    sub_100d28(dest, arg3, DAT_0033d994);
    if (sub_100ea4(arg3) > 0x104U) {
        *(uint16_t *)(dest + DAT_0033d998) = 0;
    }
}
*(uint32_t *)(self + 0x438) = arg4;
*(uint32_t *)(self + 0x43C) = arg5;
FUN_0033ca04(arg0, arg1, arg2, 8);
return 1;
}
