// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00592ee0(void*, uint32_t);
int32_t FUN_001fdf70(void*, int32_t*, void*, void*, uint32_t);
void FUN_005930c8(void*);
extern "C" int32_t Auto_00218c18(int32_t arg0, int32_t* arg1, uint32_t* arg2) __asm__("Auto_00218c18");
extern "C" int32_t Auto_00218c18(int32_t arg0, int32_t* arg1, uint32_t* arg2) {
(void)arg2;
uint32_t __local[3] = {0u, 0u, 0u};
uint8_t __flag = 0u;
FUN_00592ee0(__local, 0u);
__flag = 1u;
int32_t __res = FUN_001fdf70(reinterpret_cast<void*>(static_cast<uintptr_t>(arg0) + 0x18), arg1, __local, &__flag, 0u);
FUN_005930c8(__local);
return __res;
}
