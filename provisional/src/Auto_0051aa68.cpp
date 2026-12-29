// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00108208(void);
extern "C" int32_t Auto_0051aa68(void* arg0, int32_t arg1, uint32_t* arg2, int32_t arg3) __asm__("amx_GetAddr");
extern "C" int32_t Auto_0051aa68(void* arg0, int32_t arg1, uint32_t* arg2, int32_t arg3) {
void* amx = arg0;
int32_t param = arg1;
uint32_t* phys = (uint32_t*)arg2;
if (!amx) {
  FUN_00108208();
  return 5;
}
void* base = *(void**)amx;
if (!base) {
  FUN_00108208();
  return 5;
}
if (*(uint16_t*)((uint8_t*)base + 4) != 0xf1e0) {
  FUN_00108208();
  return 5;
}
void* data = *(void**)((uint8_t*)amx + 8);
if (!data) {
  data = (void*)((uint8_t*)base + *(uint32_t*)((uint8_t*)base + 0x10));
}
if (!phys) {
  FUN_00108208();
  return 5;
}
int32_t f20 = *(int32_t*)((uint8_t*)amx + 0x20);
int32_t f28 = *(int32_t*)((uint8_t*)amx + 0x28);
int32_t f2c = *(int32_t*)((uint8_t*)amx + 0x2c);
if (f20 <= param && f28 > param) return 5;
if (param < 0) return 5;
if (f2c <= param) return 5;
*phys = (uint32_t)((uintptr_t)data + (uint32_t)param);
return 0;
}
