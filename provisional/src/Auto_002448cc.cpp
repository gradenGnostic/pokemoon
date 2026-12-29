// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_0047b61c(int32_t arg0);
uint32_t FUN_0022714c(void *arg0, int32_t *arg1);
extern "C" uint32_t Auto_002448cc(int32_t arg0, int32_t* arg1) __asm__("Auto_002448cc");
extern "C" uint32_t Auto_002448cc(int32_t arg0, int32_t* arg1) {
if (arg1 == 0) {
    return 0;
}
void *result = FUN_0047b61c(arg0);
if (result == 0) {
    return 0;
}
return FUN_0022714c(result, arg1);
}
