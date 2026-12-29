// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0017c760(void* arg0);
void* FUN_0047b61c(void* arg0);
void FUN_00233de8(void* arg0);
void FUN_001fb2f0(void* arg0, void* arg1);
int32_t FUN_00226cbc(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4, void* arg5, void* arg6);
int32_t FUN_00226b2c(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4, void* arg5);
void FUN_0058a81c(void* arg0);
void FUN_002300b8(void* arg0);
void* FUN_0017a570(uint32_t arg0);
void FUN_001b9c80(void* arg0, void* arg1, void* arg2);
void* FUN_00240c90(void* arg0, void* arg1);
void FUN_0020e460(void* arg0, void* arg1);
extern uint8_t DAT_0020e828[];
extern uint32_t DAT_0020e82c[];
extern uint8_t DAT_0020e830[];
extern uint8_t DAT_0020e834[];
extern uint32_t DAT_0020e838;
extern "C" void Auto_0020e6f4(void* arg0) __asm__("Auto_0020e6f4");
extern "C" void Auto_0020e6f4(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
FUN_0017c760((void*)(self + 0xe8));
{
  uint32_t* src = (uint32_t*)(self + 0x318);
  uint32_t* dst = (uint32_t*)(self + 0x140);
  dst[0] = src[0];
  dst[1] = src[1];
}
uint8_t* r5 = (uint8_t*)FUN_0047b61c(*(void**)(self + 0x198));
uint8_t local_2c[0x2c];
FUN_00233de8((void*)(local_2c + 0x10));
FUN_001fb2f0((void*)r5, (void*)(local_2c + 0x10));
void* stack0 = (void*)(*(uint8_t**)(r5 + 8) + 0x10);
uint8_t* sb = self + 0xe8;
uint8_t* r8p = self + 0x160;
uint8_t* r6p = self + 0x19c;
int32_t result;
if (*(uint32_t*)(DAT_0020e828 + 4) != 0) {
  result = FUN_00226cbc((void*)(r5 + 0x10), (void*)sb, (void*)r8p, (void*)(local_2c + 0x10), stack0, (void*)r6p, (void*)DAT_0020e828);
} else {
  result = FUN_00226b2c((void*)(r5 + 0x10), (void*)sb, (void*)r8p, (void*)(local_2c + 0x10), stack0, (void*)r6p);
}
FUN_0058a81c((void*)(local_2c + 0x10));
if (result == 0) {
  *(uint32_t*)(local_2c + 0xc) = DAT_0020e838;
  void* err = FUN_00240c90((void*)local_2c, (void*)(local_2c + 0xc));
  FUN_0020e460((void*)self, err);
  return;
}
FUN_002300b8((void*)self);
void* obj = FUN_0017a570(0x10);
if (obj != 0) {
  uint8_t* o = (uint8_t*)obj;
  *(void**)o = (void*)DAT_0020e830;
  uint32_t* tpl = (uint32_t*)DAT_0020e82c;
  ((uint32_t*)(o + 4))[0] = tpl[0];
  ((uint32_t*)(o + 4))[1] = tpl[1];
  *(void**)(o + 12) = (void*)DAT_0020e834;
}
FUN_001b9c80((void*)self, (void*)(self + 0xe8), obj);
}
