// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001074bc(uint32_t arg0, uint32_t arg1, uint32_t arg2);
void FUN_00354454(void* arg0, uint32_t arg1);
extern "C" void Auto_003c11f8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003c11f8");
extern "C" void Auto_003c11f8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* p = (uint8_t*)arg0;
uint32_t count = *(uint32_t*)(p + 4);
if (count <= arg1) {
  FUN_001074bc(0u, 0u, 0u);
}
uint8_t* base = *(uint8_t**)(p + 8);
if (base == 0) {
  FUN_001074bc(0u, 0u, 0u);
}
count = *(uint32_t*)(p + 4);
if (count > arg1) {
  uint32_t off = arg1 * 12u;
  *(uint32_t*)(base + off + 4) = arg3;
  void* entry = *(void**)(base + off);
  FUN_00354454(entry, arg2);
  *(uint16_t*)(base + off + 8) = 0;
}
}
