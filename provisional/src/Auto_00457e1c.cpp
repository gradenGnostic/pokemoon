// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_2FE954(void* arg0, uint32_t arg1);
extern "C" uint32_t Auto_00457e1c(void* arg0) __asm__("_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager20StartDeleteVideoDataEv");
extern "C" uint32_t Auto_00457e1c(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
int32_t off0 = *(int32_t*)(uintptr_t)0x00457EB8u;
int32_t off1 = *(int32_t*)(uintptr_t)0x00457EBCu;
int32_t off2 = *(int32_t*)(uintptr_t)0x00457EC0u;
int32_t off3 = *(int32_t*)(uintptr_t)0x00457EC4u;
uint8_t* base = self + off0;
uint32_t count;
uint32_t i;
uint32_t outCount;
*(uint8_t*)(base + 0u) = 0u;
*(uint32_t*)(base + 4u) = 0u;
*(uint32_t*)(base + 8u) = 0u;
*(uint8_t*)(base + 0x0Cu) = 0u;
sub_2FE954((void*)(base + 0x10u), 0x190u);
count = *(uint32_t*)(self + off1);
if (count == 0u) return 0u;
outCount = 0u;
i = 0u;
while (count != 0u) {
  uint8_t* entry = *(uint8_t**)(self + off2 + i * 4u);
  if (*(uint8_t*)(entry + 9u) == 1u) {
    *(uint8_t**)(self + off2 + 0x1B8u + outCount * 4u) = entry;
    outCount = outCount + 1u;
  }
  i = i + 1u;
  count = count - 1u;
}
if (outCount == 0u) return 0u;
*(uint32_t*)(self + off3) = outCount;
return 1u;
}
