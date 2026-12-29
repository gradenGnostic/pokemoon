// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00341cd4(void* arg0);
extern void FUN_00496a7c(void* arg0, const void* arg1, uint8_t* arg2, const void* arg3);
extern "C" void Auto_00497d78(uint32_t* arg0, const void* arg1, uint8_t* arg2, const void* arg3) __asm__("Auto_00497d78");
extern "C" void Auto_00497d78(uint32_t* arg0, const void* arg1, uint8_t* arg2, const void* arg3) {
uint32_t tmp[2] = {0u, 0u};
uint32_t out2[2] = {0u, 0u};
FUN_00341cd4(tmp);
if (*(const uint32_t*)((const uint8_t*)arg1 + 4) == 0u) {
    tmp[0] |= 0x4000000u;
} else {
    FUN_00496a7c(out2, arg1, arg2, arg3);
    tmp[0] = out2[0] | tmp[0];
    tmp[1] = out2[1] | tmp[1];
}
arg0[0] = tmp[0];
arg0[1] = tmp[1];
}
