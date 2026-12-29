// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_0018FE0C;
extern const void* PTR_0018FE10;
extern const void* PTR_0018FE14;
extern void* PTR_0018FE18;
extern void* PTR_0018FE1C;
int32_t FUN_0018fac8(void* arg0, uint32_t arg1, void* arg2);
void FUN_001824ac(const void* arg0, uintptr_t arg1, uintptr_t arg2, uint32_t arg3);
void FUN_002431fc(void* arg0, uint32_t arg1, void* arg2);
void FUN_00247518(uint32_t arg0);
int32_t FUN_00243170(void* arg0, const void* arg1, uint32_t arg2, void* arg3);
void FUN_00243298(void* arg0);
extern "C" void Auto_0018fd70(void* arg0) __asm__("Auto_0018fd70");
extern "C" void Auto_0018fd70(void* arg0) {
uint8_t buf[56];
if (*(uint8_t*)((uint8_t*)arg0 + 0x10) == 1u) {
  if (FUN_0018fac8(arg0, 4u, PTR_0018FE0C) == 0) {
    FUN_001824ac(PTR_0018FE14, (uintptr_t)PTR_0018FE10, 0xe000000eu, 0u);
  }
}
FUN_002431fc(buf, 0xau, PTR_0018FE18);
if (*(int32_t*)((uint8_t*)arg0 + 4) > 1) {
  do {
    FUN_00247518(0xffffffffu);
    if (FUN_00243170(buf, PTR_0018FE14, 0x158u, PTR_0018FE1C) == 0) {
      break;
    }
  } while (*(int32_t*)((uint8_t*)arg0 + 4) > 1);
}
FUN_00243298(buf);
}
