// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00105cf0(void*);
int32_t FUN_00106464(void*, void*, uint32_t, void*);
void FUN_00107750(int32_t);
extern "C" uint32_t Auto_00104f6c() __asm__("Auto_00104f6c");
extern "C" uint32_t Auto_00104f6c() {
void* r4 = *(void**)(uintptr_t)0x00105018;
uint32_t buf[13];
buf[0] = 0;
void* r5ptr = (uint8_t*)r4 + 0xc;
int32_t r0 = FUN_00105cf0(buf);
if (r0 >= 0) *(uint32_t*)r5ptr = buf[0];
uint32_t ret = (uint32_t)r0;
if (r0 >= 0) {
  void* p0 = (uint8_t*)r4 + 0x10;
  void* slot1 = *(void**)(uintptr_t)0x00105028;
  void* r7 = *(void**)(uintptr_t)0x0010501C;
  void* ip = *(void**)(uintptr_t)0x00105020;
  void* slot2 = *(void**)(uintptr_t)0x0010502C;
  void* slot3 = *(void**)(uintptr_t)0x00105030;
  void* slot4 = *(void**)(uintptr_t)0x00105024;
  buf[0] = (uint32_t)((uint8_t*)r4 + 0x228);
  buf[1] = (uint32_t)ip;
  buf[2] = 0xFFFFFFFEu;
  buf[3] = 0;
  buf[7] = (uint32_t)r7;
  buf[8] = 4;
  buf[9] = (uint32_t)slot1;
  buf[10] = (uint32_t)slot2;
  buf[11] = (uint32_t)slot3;
  int32_t rc2 = FUN_00106464(p0, buf + 8, (uint32_t)slot4, buf + 7);
  if (rc2 < 0) FUN_00107750(rc2);
}
return ret;
}
