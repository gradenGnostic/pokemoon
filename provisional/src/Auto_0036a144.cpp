// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003692b4(void* arg0);
void FUN_0036a18c(void* arg0, void* arg1);
uint32_t FUN_003699b4(void* arg0, void* arg1);
extern "C" uint32_t Auto_0036a144(void* arg0, void* arg1) __asm__("Auto_0036a144");
extern "C" uint32_t Auto_0036a144(void* arg0, void* arg1) {
uint32_t v = *(uint32_t*)((uint8_t*)arg0 + 0x2cu);
if (v != 0u) {
  v = *(uint32_t*)((uint8_t*)arg0 + 0x34u);
  if (v != 0u) {
    FUN_003692b4(arg0);
    FUN_0036a18c(arg0, arg1);
    return FUN_003699b4(arg0, arg1);
  }
}
return v;
}
