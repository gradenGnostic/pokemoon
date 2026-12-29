// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00118a38(int32_t* arg0, int32_t arg1, int32_t arg2);
int32_t FUN_0011a4ac(int32_t* arg0, int32_t arg1, int32_t arg2);
int32_t FUN_001195ec(int32_t arg0);
extern "C" int32_t Auto_0011bc28(int32_t* arg0) __asm__("Auto_0011bc28");
extern "C" int32_t Auto_0011bc28(int32_t* arg0) {
int32_t v0 = arg0[0];
int32_t v1 = arg0[1];
int32_t r;
if (v0 == v1) {
    r = FUN_00118a38(arg0, v0, v1);
} else {
    r = FUN_0011a4ac(arg0, v0, v1);
}
return FUN_001195ec(r);
}
