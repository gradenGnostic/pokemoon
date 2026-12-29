// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001d3b28;
extern uint32_t DAT_001d3b2c;
extern uint32_t DAT_001d3b34;
int32_t FUN_00238d5c(void);
void FUN_001823e0(uint32_t*);
extern "C" void Auto_001d3a3c(uint8_t* arg0) __asm__("Auto_001d3a3c");
extern "C" void Auto_001d3a3c(uint8_t* arg0) {
uint8_t* obj = arg0;
int32_t first = FUN_00238d5c();
uint32_t* sp = (uint32_t*)__builtin_alloca(8);
const uint8_t* r5code = (const uint8_t*)0x001d3b30;
if (first != 0) {
  uint8_t* r6 = (uint8_t*)FUN_00238d5c();
  uint8_t* r0p = r6 + 0x50;
  uint8_t* r7 = obj + 0x190;
  ((void(*)(void*))(((void**) *(uint32_t*)r0p)[2]))((void*)r0p);
  uint8_t* gD = (uint8_t*)DAT_001d3b28;
  uint8_t* ip = (uint8_t*)*(uint32_t*)(gD + 0x8c);
  void* fn = (void*)*(uint32_t*)(*(uint32_t*)ip + 0x14);
  ((void(*)(void*, void*, void*))fn)((void*)ip, (void*)(r6 + 0x4c), (void*)r7);
  ((void(*)(void*))(((void**) *(uint32_t*)r0p)[3]))((void*)r0p);
  if (*(uint32_t*)(obj + 0x1a4) == 0 || *(uint32_t*)(obj + 0xb0) == 0) {
    *(uint32_t*)(obj + 0x98) = 0;
  }
  float* fe = (float*)DAT_001d3b2c;
  FUN_001823e0(sp);
  *(uint32_t*)(obj + 0x40) = sp[0];
  *(uint32_t*)(obj + 0x44) = sp[1];
  *(float*)(obj + 0x50) = fe[0];
  *(float*)(obj + 0x54) = fe[1];
  *(const uint8_t**)(obj + 0x58) = r5code;
} else {
  float* fe = (float*)DAT_001d3b34;
  FUN_001823e0(sp);
  *(uint32_t*)(obj + 0x40) = sp[0];
  *(uint32_t*)(obj + 0x44) = sp[1];
  *(float*)(obj + 0x50) = fe[0];
  *(float*)(obj + 0x54) = fe[1];
  *(const uint8_t**)(obj + 0x58) = r5code;
}
}
