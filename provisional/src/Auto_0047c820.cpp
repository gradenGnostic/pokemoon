// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_00236dcc(const void* arg0, const void* arg1);
extern void FUN_00236d90(uint8_t* arg0, const void* arg1, uint32_t arg2);
extern const uint8_t DAT_0047C8B4[];
extern const void* PTR_0047C8C8;
extern const void* PTR_0047C8CC;
extern const void* PTR_0047C8D0;
extern "C" uint32_t Auto_0047c820(uint32_t arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3, uint8_t* arg4) __asm__("Auto_0047c820");
extern "C" uint32_t Auto_0047c820(uint32_t arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3, uint8_t* arg4) {
uint8_t* p2 = arg1;
uint8_t* p4 = arg3;
uint8_t* p5 = arg4;
if (FUN_00236dcc(*(const void**)(arg2 + 0x10), DAT_0047C8B4) == 0) return 0;
p2 = p2 + 0x80;
if (FUN_00236dcc(*(const void**)(p4 + 0x10), PTR_0047C8C8) != 0) {
  FUN_00236d90(p5, PTR_0047C8CC, (uint32_t)*(uint8_t*)(p2 + 6));
  return 1;
}
if (FUN_00236dcc(*(const void**)(p4 + 0x10), PTR_0047C8D0) != 0) {
  FUN_00236d90(p5, PTR_0047C8CC, *(uint32_t*)(p2 + 8));
  return 1;
}
return 0;
}
