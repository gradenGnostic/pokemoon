// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_00106a70(uint32_t *arg0, void *arg1, int32_t arg2, uint32_t arg3);
extern "C" int32_t Auto_0025f390(uint32_t* arg0, void* arg1, int32_t arg2) __asm__("Auto_0025f390");
extern "C" int32_t Auto_0025f390(uint32_t* arg0, void* arg1, int32_t arg2) {
uint32_t v = 0;
int32_t res = FUN_00106a70(&v, arg1, arg2, 0);
if (res >= 0) {
    *arg0 = v;
}
return res;
}
