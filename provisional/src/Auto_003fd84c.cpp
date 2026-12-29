// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_001f9280(void*);
extern "C" void* FUN_0017a570(uint32_t);
extern "C" void* FUN_001f0978(void*, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_003fd84c(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003fd84c");
extern "C" void Auto_003fd84c(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
FUN_001f9280((void*)(uintptr_t)arg0);
void* p = FUN_0017a570(0x2c);
void* q = 0;
if (p != 0) {
  uint32_t f = *(uint32_t*)((uint8_t*)(uintptr_t)arg0 + 0x2c);
  uint32_t c = *(uint32_t*)(uintptr_t)0x003FD88C;
  q = FUN_001f0978(p, f, c, 0x258);
}
*(void**)((uint8_t*)(uintptr_t)arg0 + 0x58) = q;
void* g = (void*)(uintptr_t)*(uint32_t*)(uintptr_t)0x003FD890;
*(uint8_t*)g = 1;
}
