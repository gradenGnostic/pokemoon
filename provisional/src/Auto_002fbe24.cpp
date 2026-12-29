// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_002FC3A8(void*);
void* sub_00358160(void*, void*, uint32_t);
extern "C" void* Auto_002fbe24(void* arg0, void* arg1) __asm__("Auto_002fbe24");
extern "C" void* Auto_002fbe24(void* arg0, void* arg1) {
uint8_t* s = (uint8_t*)arg0;
*(uint32_t*)(s + 4) = 0;
*(uint16_t*)(s + 8) = 0;
*(uint16_t*)(s + 10) = 0;
*(uint16_t*)(s + 16) = 0;
*(uint16_t*)(s + 18) = 0;
*(uint32_t*)(s + 20) = 0;
*(void**)(s + 0) = 0;
*(uint8_t*)(s + 28) = 0;
*(void**)(s + 24) = 0;
if (arg1 == 0) return arg0;
{
  void* r = sub_002FC3A8((void*)(s + 4));
  void* p = (void*)((uint8_t*)r + 0x28);
  *(void**)(s + 24) = p;
  *(void**)(s + 0) = sub_00358160(arg1, p, 0x80);
}
return arg0;
}
