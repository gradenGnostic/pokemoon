// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* UNK_001F6E08;
extern void* UNK_001F6E0C;
extern void* UNK_001F6E10;
extern void FUN_001c6eb0(void*, uint32_t);
extern void* FUN_001c71cc(void*);
extern void FUN_002feaa8(void*);
extern "C" void* Auto_001f6d50(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001f6d50");
extern "C" void* Auto_001f6d50(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
(void)arg1;
(void)arg2;
(void)arg3;
uint8_t* p = (uint8_t*)arg0;
*(void**)p = UNK_001F6E08;
if (*(uint8_t*)(p + 0x60)) {
  *(uint8_t*)(p + 4) = 1;
  FUN_001c6eb0(p + 0x44, (uint32_t)-1);
}
void* r0 = FUN_001c71cc(p + 0x44);
uint8_t* q = (uint8_t*)r0 - 12;
uint32_t a = *(uint32_t*)q;
if (a != 0) {
  uint32_t fn = *(uint32_t*)((uint8_t*)a - 8);
  void* arg = (void*)((uint8_t*)a - 8);
  if (fn != 0) {
    ((void (*)(void*))fn)(arg);
  } else {
    FUN_002feaa8(arg);
  }
}
*(void**)(q - 0x2c) = UNK_001F6E0C;
*(void**)(q - 0x28) = UNK_001F6E10;
return (void*)(q - 0x38);
}
