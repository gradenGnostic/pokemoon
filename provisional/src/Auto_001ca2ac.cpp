// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_002343fc(void*, void*, uint32_t);
uint32_t FUN_00179274(void*, uint32_t);
extern "C" uint32_t Auto_001ca2ac(void* arg0, void* arg1) __asm__("Auto_001ca2ac");
extern "C" uint32_t Auto_001ca2ac(void* arg0, void* arg1) {
int8_t r7 = *(int8_t*)((uintptr_t)arg0 + 0x3b);
void* r5 = arg1;
uint32_t r6 = 0;
uint8_t buf[16];
if (r7 == 0) {
  uint8_t b0 = *(uint8_t*)((uintptr_t)r5 + 4);
  buf[0] = b0;
  buf[4] = 0;
  void* src = buf;
  if (b0 > 0) src = buf + 4;
  FUN_002343fc(arg0, src, 1);
  void* r0 = *(void**)((uintptr_t)arg0 + 8);
  *(uint32_t*)(buf + 8) = 0;
  r6 = *(uint32_t*)((uintptr_t)r0 + 0x10);
  FUN_002343fc(arg0, buf + 8, 4);
}
FUN_002343fc(arg0, (void*)((uintptr_t)r5 + 8), 4);
uint32_t last = FUN_002343fc(arg0, (void*)((uintptr_t)r5 + 12), 4);
if (r7 == 0) {
  void* r0 = *(void**)((uintptr_t)arg0 + 8);
  uint32_t r5v = *(uint32_t*)((uintptr_t)r0 + 0x10);
  FUN_00179274(arg0, r6);
  uint32_t size = r5v - r6 - 4;
  *(uint32_t*)buf = size;
  FUN_002343fc(arg0, buf, 4);
  return FUN_00179274(arg0, r5v);
}
return last;
}
