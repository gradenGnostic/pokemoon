// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002585d0(void*);
void FUN_0025865c(void*);
extern "C" uint32_t Auto_00253a68(uint32_t arg0, uint16_t* arg1, int32_t arg2, int32_t arg3, uint32_t arg4) __asm__("Auto_00253a68");
extern "C" uint32_t Auto_00253a68(uint32_t arg0, uint16_t* arg1, int32_t arg2, int32_t arg3, uint32_t arg4) {
uint8_t* base = (uint8_t*)arg0;
uint16_t* out = arg1;
uint8_t* lock = base + 0x160;
FUN_002585d0(lock);
uint32_t i = 0;
while (i < 0xcu) {
  uint8_t* entry = base + 24u * i;
  uint32_t key1 = *(const uint32_t*)(entry + 0x48u);
  uint32_t key2 = *(const uint32_t*)(entry + 0x4cu);
  if (key1 == (uint32_t)arg2 && key2 == (uint32_t)arg3) {
    uint16_t id = *(const uint16_t*)(entry + 0x40u);
    if ((uint32_t)id == arg4) {
      *out = *(const uint16_t*)(entry + 0x42u);
      FUN_0025865c(lock);
      return 1;
    }
    break;
  }
  ++i;
}
FUN_0025865c(lock);
return 0;
}
