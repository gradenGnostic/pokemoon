// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0035eb28(void*,uint32_t,uint32_t,uint32_t,uint32_t);
void FUN_0035e910(void);
uint32_t FUN_00478bd4(void*);
uint32_t FUN_00478c30(void*);
uint32_t FUN_00478a78(void*);
uint32_t FUN_00478ad4(void*);
uint32_t FUN_00478c8c(void*);
extern "C" void* Auto_0043a224(void* arg0) __asm__("Auto_0043a224");
extern "C" void* Auto_0043a224(void* arg0) {
uint8_t* __self = (uint8_t*)arg0;
*reinterpret_cast<uint32_t*>(__self + 0x204) = *reinterpret_cast<uint32_t*>(__self + 0x1a0);
*reinterpret_cast<uint32_t*>(__self + 0x208) = *reinterpret_cast<uint32_t*>(__self + 0x1a4);
uint32_t __r5 = *(const uint32_t*)(uintptr_t)0x0043A2C4;
uint32_t __local[4];
__local[0] = __r5;
uint32_t __r1 = *reinterpret_cast<uint32_t*>(__self + 0x1a4);
uint32_t __r2 = (uint32_t)(uintptr_t)__self + 0x204;
uint32_t __r3 = 0;
FUN_0035eb28((void*)(__local + 2), __r1, __r2, __r3, __r5);
FUN_0035e910();
uint32_t __r0 = FUN_00478bd4((void*)(__local + 2));
uint32_t __magic = *(const uint32_t*)(uintptr_t)0x0043A2C8;
int64_t __prod = (int64_t)(int32_t)__magic * (int64_t)(int32_t)__r0;
int32_t __high = (int32_t)(__prod >> 32);
int32_t __q = (__high >> 5) - (__high >> 31);
__q = __q * (int32_t)0xFFFFFFE7u;
__r0 = __r0 + (uint32_t)(__q << 2);
__self[0x1a0] = (uint8_t)__r0;
__r0 = FUN_00478c30((void*)(__local + 2));
__self[0x1a1] = (uint8_t)__r0;
__r0 = FUN_00478a78((void*)(__local + 2));
__self[0x1a2] = (uint8_t)__r0;
__r0 = FUN_00478ad4((void*)(__local + 2));
__self[0x1a3] = (uint8_t)__r0;
__r0 = FUN_00478c8c((void*)(__local + 2));
__self[0x1a4] = (uint8_t)__r0;
__local[0] = __r5;
return (void*)(__local + 2);
}
