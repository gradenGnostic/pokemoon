// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_1b9e64(void*, uint32_t, void*);
void* sub_190d9c(uint32_t);
void* sub_23945c(void*);
void* sub_238d5c(void);
void* sub_1b0860(void*, uint32_t);
extern "C" void* Auto_001a4c28(void* arg0, void* arg1, void* arg2, void* arg3, float arg4) __asm__("Auto_001a4c28");
extern "C" void* Auto_001a4c28(void* arg0, void* arg1, void* arg2, void* arg3, float arg4) {
uint8_t stack[4];
float s16 = arg4;
void* base = sub_1b9e64(arg0, 0, stack);
uint8_t* b = (uint8_t*)base;
*(void**)b = *(void**)(uintptr_t)0x001A4CFC;
*(uint32_t*)(b + 0x68) = 0;
*(void**)(b + 0x6c) = *(void**)(uintptr_t)0x001A4D00;
*(void**)(b + 0x70) = *(void**)(uintptr_t)0x001A4D04;
*(uint32_t*)(b + 0x74) = 0x73;
*(uint32_t*)(b + 0x78) = 0;
void* r0 = sub_1b0860(b + 0x7c, 1);
void* base2 = (uint8_t*)r0 - 0x7c;
*(void**)r0 = *(void**)(uintptr_t)0x001A4D08;
void* r1m = (uint8_t*)r0 + 0x28;
*(void**)r1m = arg1;
*(void**)((uint8_t*)r1m + 4) = arg2;
*(void**)((uint8_t*)r1m + 8) = arg3;
*(float*)((uint8_t*)r0 + 0x34) = s16;
void* chk = sub_238d5c();
if (chk) {
  void* r0a = sub_238d5c();
  void* r1a = (uint8_t*)r0a + 4;
  *(uint32_t*)r1a = *(uint32_t*)r1a + 1;
} else {
  void* alloc = sub_190d9c(0x3e4);
  if (alloc) alloc = sub_23945c(alloc);
}
return base2;
}
