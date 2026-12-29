// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0040b278(void);
uint32_t FUN_00107374(uint32_t);
uint32_t FUN_0040b200(uint32_t, uint32_t);
uint32_t FUN_004a2c9c(uint32_t);
void FUN_003d820c(uint32_t);
void FUN_003d8f30(uint32_t);
void FUN_003d8fd0(uint32_t);
extern "C" uint32_t Auto_0046272c(uint32_t* arg0) __asm__("Auto_0046272c");
extern "C" uint32_t Auto_0046272c(uint32_t* arg0) {
if (arg0[5] == 2) { arg0[5] = 3; return 0; }
if (arg0[9] == 0) {
  FUN_0040b278();
  uint32_t t = FUN_00107374(0x27);
  uint32_t r = FUN_0040b200(t, 0x2000);
  if ((r & 0x80000000u) != 0) { }
  return 1;
}
if (FUN_004a2c9c(arg0[9]) != 0) {
  FUN_003d820c(arg0[9]);
  return 0;
}
FUN_003d8f30(arg0[9]);
FUN_003d8fd0(arg0[9]);
if (arg0[9] != 0) {
  uint32_t* obj = reinterpret_cast<uint32_t*>(arg0[9]);
  uint32_t* vt = reinterpret_cast<uint32_t*>(obj[0]);
  reinterpret_cast<void(*)(uint32_t*)>(vt[4])(obj);
  arg0[9] = 0;
}
return 0;
}
