// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00107d1c(void);
uint32_t FUN_0027c83c(void* arg0, uint32_t arg1, void* arg2);
void FUN_00107e14(void);
extern void* PTR_0027B1AC;
extern "C" int32_t Auto_0027b178() __asm__("Auto_0027b178");
extern "C" int32_t Auto_0027b178() {
uint32_t local;
FUN_00107d1c();
int32_t result = (int32_t)FUN_0027c83c(PTR_0027B1AC, 0x11u, &local);
FUN_00107e14();
return (int32_t)((((uint32_t)result) >> 31) ^ 1u);
}
