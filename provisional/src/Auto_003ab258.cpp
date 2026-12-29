// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t FUN_003ac394(void*, void*);
extern "C" void FUN_003ac19c(void*, uint32_t);
extern "C" void Auto_003ab258(uint32_t* arg0) __asm__("Auto_003ab258");
extern "C" void Auto_003ab258(uint32_t* arg0) {
uint32_t* field0 = (uint32_t*)*(uint32_t*)((uint8_t*)arg0 + 0x14);
uint32_t count = *(uint32_t*)((uint8_t*)field0 + 0x10);
uint32_t i = 0;
uint32_t local = 0;
if (count > 0) {
  do {
    uint32_t* f = (uint32_t*)*(uint32_t*)((uint8_t*)arg0 + 0x14);
    if (FUN_003ac394((void*)f, (void*)&local) != 0) {
      uint32_t* f2 = (uint32_t*)*(uint32_t*)((uint8_t*)arg0 + 0x14);
      FUN_003ac19c((void*)f2, local);
    }
    ++i;
  } while (i < count);
}
}
