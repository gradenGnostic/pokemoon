// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0010efb0(void* arg0, uint32_t arg1);
void FUN_00107750(uint32_t arg0, uint32_t arg1);
uint32_t FUN_0017195c(uint32_t arg0);
extern "C" uint32_t Auto_0035ec74(void* arg0) __asm__("Auto_0035ec74");
extern "C" uint32_t Auto_0035ec74(void* arg0) {
uint32_t tmp = 0;
uint8_t* p = *(uint8_t**)((uint8_t*)arg0 + 0x10);
int32_t res = (int32_t)FUN_0010efb0(&tmp, *(uint32_t*)p);
if (res < 0) {
    FUN_00107750((uint32_t)res, ((uint32_t)res) >> 31);
}
return FUN_0017195c(tmp);
}
