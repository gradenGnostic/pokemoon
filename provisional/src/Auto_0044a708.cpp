// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_00311020(void* arg0, uint32_t arg1);
uint32_t sub_0048EE3C(void* arg0, uint32_t arg1);
void sub_001048B4(uint32_t arg0, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, float arg11, float arg12, float arg13, float arg14, uint32_t arg15, uint32_t arg16, void* arg17, uint32_t arg18);
extern "C" void Auto_0044a708(void* arg0, uint32_t arg1) __asm__("_ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView7SetListEPN4gfl24util4ListINS0_20JoinFestaRankingDataEEE");
extern "C" void Auto_0044a708(void* arg0, uint32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
uint32_t list = arg1;
sub_00311020(self, 0x3Au);
*(uint32_t*)(self + 0xE0u) = list;
uint8_t* r5p = (uint8_t*)(*(void**)((uint8_t*)(*(void**)(self + 0xA0u)) + 8));
uint32_t r0v = sub_0048EE3C(*(void**)(self + 0x60u), 0u);
uint32_t sp0 = *(uint32_t*)(r5p + 8);
uint32_t sp8 = *(uint32_t*)(self + 0xD8u);
uint32_t list2 = *(uint32_t*)(self + 0xE0u);
uint32_t condValue;
if (list2 != 0u) {
  condValue = *(uint32_t*)((uint8_t*)(uintptr_t)list2 + 0x10u);
} else {
  condValue = 1u;
}
/* Float literals loaded from PC-relative constants are not present in evidence. */
float s0 = 0.0f;
float s1 = 0.0f;
float s2 = 0.0f;
float s3 = 0.0f;
sub_001048B4(condValue, 0u, (void*)(self + 0xC8u), 0xFFFFFFFFu, sp0, r0v, sp8, 9u, condValue, 7u, 0u, s0, s1, s2, s3, 0xFFFFFFFFu, 0u, (void*)(self + 0xC8u), 0u);
}
