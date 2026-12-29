// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004a0d9c(void*);
uint32_t FUN_004a0d90(void*);
void FUN_00582f38(void*);
void FUN_003b6914(void);
void FUN_004a0cdc(void*);
void FUN_003b63ec(void);
int32_t FUN_004a0cb0(void*);
void FUN_003b62c4(void);
extern "C" int32_t Auto_003b1564(int32_t arg0, uint32_t arg1, uint32_t arg2, int32_t* arg3) __asm__("Auto_003b1564");
extern "C" int32_t Auto_003b1564(int32_t arg0, uint32_t arg1, uint32_t arg2, int32_t* arg3) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* it = *(uint8_t**)(self + 0xA8);
uint8_t* end = *(uint8_t**)(self + 0xAC);
while (it != end) {
  if (FUN_004a0d9c((void*)it) == arg2 && FUN_004a0d90((void*)it) == arg1) {
    uint8_t* curEnd = *(uint8_t**)(self + 0xAC);
    uint8_t* src = it + 8;
    uint8_t* dst = it;
    while (src != curEnd) {
      *(uint32_t*)dst = *(uint32_t*)src;
      *(uint32_t*)(dst + 4) = *(uint32_t*)(src + 4);
      dst += 8;
      src += 8;
    }
    *(uint8_t**)(self + 0xAC) = curEnd - 8;
    FUN_00582f38((void*)(self + 0x98));
    break;
  }
  it += 8;
  end = *(uint8_t**)(self + 0xAC);
}
{
  uint8_t* obj = (uint8_t*)arg3;
  uint8_t* vt = *(uint8_t**)obj;
  void (*vfn)(void*) = *(void (**)(void*))(vt + 0xC);
  vfn((void*)obj);
}
FUN_003b6914();
FUN_004a0cdc((void*)arg3);
FUN_003b63ec();
if (FUN_004a0cb0((void*)arg3) != 0) {
  FUN_003b62c4();
}
return 0;
}
