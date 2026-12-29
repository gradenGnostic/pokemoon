// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0049B7D0(void*, void*);
int32_t FUN_004A2D78(void*);
extern "C" uint32_t Auto_0041fbf4(void* arg0, void* arg1) __asm__("Auto_0041fbf4");
extern "C" uint32_t Auto_0041fbf4(void* arg0, void* arg1) {
uint32_t result = 0;
if (FUN_0049B7D0((void*)(uintptr_t)*(uint32_t*)((uint8_t*)arg1 + 0x14), (void*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x28)) == 0) {
  int32_t r = FUN_004A2D78(arg0);
  result = 1;
  if (r != 0) {
    uint32_t p = *(uint32_t*)((uint8_t*)arg0 + 0x24);
    if (p != 0) {
      *(uint8_t*)(uintptr_t)p = 1;
    }
  }
}
return result;
}
