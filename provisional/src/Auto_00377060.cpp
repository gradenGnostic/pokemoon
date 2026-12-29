// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00316394(void *arg0, uint32_t arg1);
uint32_t FUN_004935ac(void *arg0);
uint32_t FUN_0037bc40(void *arg0, uint32_t arg1);
extern "C" uint32_t Auto_00377060(void* arg0, uint32_t arg1) __asm__("Auto_00377060");
extern "C" uint32_t Auto_00377060(void* arg0, uint32_t arg1) {
uint32_t v;
switch (arg1) {
case 0:
    if (FUN_00316394(arg0, 0U) != 0U) break;
    if (FUN_00316394(arg0, 1U) != 0U) break;
    if (FUN_00316394(arg0, 2U) != 0U) break;
    return 0U;
case 1:
    if (FUN_00316394(arg0, 3U) != 0U) break;
    if (FUN_00316394(arg0, 4U) != 0U) break;
    if (FUN_00316394(arg0, 5U) != 0U) break;
    return 0U;
case 2:
    if (FUN_00316394(arg0, 6U) != 0U) break;
    return 0U;
case 3:
    v = FUN_004935ac(arg0);
    if (v == 0x180U) break;
    return 0U;
case 4:
    v = FUN_004935ac(arg0);
    if (v == 0x288U) break;
    v = FUN_004935ac(arg0);
    if (v == 0x287U) break;
    return 0U;
case 5:
    v = FUN_004935ac(arg0);
    if (v == 0x19U) break;
    return 0U;
default:
    break;
}
return FUN_0037bc40(arg0, arg1);
}
