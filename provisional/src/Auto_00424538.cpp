// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_004245d8;
void* FUN_003f0bb8(void* arg0);
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_00421a70(void* arg0, void* arg1);
void FUN_003f0c08(void* arg0, void* arg1);
extern "C" void Auto_00424538(void* arg0, void* arg1, void* arg2) __asm__("Auto_00424538");
extern "C" void Auto_00424538(void* arg0, void* arg1, void* arg2) {
uint8_t* obj;
uint8_t* r4;
uint32_t* src;
void* tmp;
obj = *(uint8_t**)((uint8_t*)arg0 + 0x20);
tmp = FUN_00105500(0x40, FUN_003f0bb8(obj));
if (tmp == 0) {
  r4 = 0;
} else {
  r4 = (uint8_t*)FUN_00421a70(tmp, FUN_003f0bb8(obj));
  *(void**)(r4 + 0x20) = 0;
  *(void**)r4 = DAT_004245d8;
  *(void**)(r4 + 0x18) = (uint8_t*)DAT_004245d8 + 0x28;
  *(void**)(r4 + 0x24) = 0;
  *(void**)(r4 + 0x28) = 0;
  *(void**)(r4 + 0x2c) = 0;
  *(void**)(r4 + 0x30) = 0;
  *(void**)(r4 + 0x34) = 0;
  r4[0x38] = 0;
  *(void**)(r4 + 0x3c) = 0;
}
FUN_003f0c08(obj, r4);
src = (uint32_t*)arg1;
*(void**)(r4 + 0x34) = arg2;
*(uint32_t*)(r4 + 0x20) = src[0];
*(uint32_t*)(r4 + 0x24) = src[1];
*(uint32_t*)(r4 + 0x28) = src[2];
*(uint32_t*)(r4 + 0x2c) = src[3];
*(uint32_t*)(r4 + 0x30) = src[4];
}
