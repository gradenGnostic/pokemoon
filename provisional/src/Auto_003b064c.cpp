// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00108A70(void*, uint32_t);
extern void FUN_003B44F4(void*);
extern void FUN_003BBC84(void*);
extern uint32_t DAT_003B072C;
extern uint32_t DAT_003B0730;
extern "C" uint32_t Auto_003b064c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_003b064c");
extern "C" uint32_t Auto_003b064c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
*(void**)arg0 = arg1;
*(uint32_t*)((uint8_t*)arg0 + 4) = arg2;
if (arg1 == 0) {
  return 1;
}
uint32_t required = arg4 + (arg3 * 152u) + 0x18u;
if (required > arg2) {
  return 0;
}
FUN_00108A70(arg1, arg2);
uint8_t* obj = *(uint8_t**)arg0;
*(uint32_t*)(obj + 8) = 0;
*(uint32_t*)(obj + 0x0C) = 0;
*(uint32_t*)(obj + 0x10) = 0;
*(uint32_t*)(obj + 0x14) = 0;
*(uint32_t*)(obj + 4) = DAT_003B0730;
*(uint32_t*)(obj + 0) = DAT_003B072C;
*(uint16_t*)(obj + 0x0C) = (uint16_t)arg3;
*(uint16_t*)(obj + 0x16) = (uint16_t)(arg4 + 0x18u);
if ((int32_t)arg3 <= 0) {
  return 1;
}
for (int32_t i = 0; i < (int32_t)arg3; i++) {
  uint8_t* base = *(uint8_t**)arg0;
  uint32_t idx19 = (uint32_t)i * 19u;
  uint16_t off16 = *(uint16_t*)(base + 0x16);
  uint8_t* entry = base + off16 + idx19 * 8u;
  FUN_003B44F4(entry);
  for (uint32_t j = 0; j < 4; j++) {
    FUN_003BBC84(entry + j * 18u + 0x50u);
  }
}
return 1;
}
