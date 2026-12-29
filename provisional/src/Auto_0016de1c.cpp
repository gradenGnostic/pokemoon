// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0027882c(uint32_t);
extern "C" uint32_t* Auto_0016de1c(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0016de1c");
extern "C" uint32_t* Auto_0016de1c(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t __k = *(const uint32_t*)(uintptr_t)0x0016DE70;
uint32_t* __p = arg0;
*__p = arg3 >> 3;
__p = (uint32_t*)((uint8_t*)__p + 4);
*__p = __k;
__p = (uint32_t*)((uint8_t*)__p + 4);
*arg1 = (uint32_t)(uintptr_t)__p;
uint32_t* __q = (uint32_t*)((uint8_t*)__p + 4);
*__p = 0;
uint32_t __a = FUN_0027882c(arg2) >> 3;
*__q = __a;
__q = (uint32_t*)((uint8_t*)__q + 4);
uint32_t __b = FUN_0027882c((uint32_t)(uintptr_t)__q + 8u) >> 3;
*__q = __b;
*((uint32_t*)((uint8_t*)__q + 4)) = 1;
__q = (uint32_t*)((uint8_t*)__q + 4);
return (uint32_t*)((uint8_t*)__q + 4);
}
