// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00423844;
extern void* DAT_00423848;
void* FUN_0031f35c(void* arg0);
void FUN_0030181c(void* arg0);
void* FUN_0015e094(void* arg0);
void FUN_00100f1c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
void* FUN_003f46ac(void* arg0);
extern "C" void* Auto_00423784(void* arg0) __asm__("Auto_00423784");
extern "C" void* Auto_00423784(void* arg0) {
uint8_t* base;
uint32_t i;
void* p;
base = (uint8_t*)arg0;
*(void**)base = DAT_00423844;
for (i = 0; i < 4; i++) {
  p = *(void**)(base + i * 4 + 0x72c);
  if (p != 0) {
    FUN_0030181c(FUN_0031f35c(p));
    *(void**)(base + i * 4 + 0x72c) = 0;
  }
  p = *(void**)(base + i * 4 + 0x73c);
  if (p != 0) {
    FUN_0030181c(p);
    *(void**)(base + i * 4 + 0x73c) = 0;
  }
  p = *(void**)(base + i * 100 + 0x5b8);
  if (p != 0) {
    (*(void (**)(void*))(*(void**)((uint8_t*)(*(void**)p) + 4)))(p);
    *(void**)(base + i * 100 + 0x5b8) = 0;
  }
}
p = FUN_0015e094(base + 0x74c);
FUN_00100f1c((uint8_t*)p - 0x1c4, DAT_00423848, 100, 4);
return FUN_003f46ac((uint8_t*)p - 0x74c);
}
