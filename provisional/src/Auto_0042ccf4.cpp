// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_0x00358090(void*);
extern "C" uint32_t* Auto_0042ccf4(uint32_t* arg0, int32_t arg1) __asm__("Auto_0042ccf4");
extern "C" uint32_t* Auto_0042ccf4(uint32_t* arg0, int32_t arg1) {
*(void**)arg0 = *(void**)0x0042CD70;
uint8_t* r5 = (uint8_t*)arg0 + 0x1000;
void* r0 = *(void**)(r5 + 0xa0);
if (r0 != 0) {
  fn_0x00358090(r0);
  *(void**)(r5 + 0xa0) = 0;
}
r0 = *(void**)((uint8_t*)arg0 + 0x10);
if (r0 != 0) {
  void* vt = *(void**)r0;
  ((void(*)(void*))((void**)vt)[1])(r0);
  *(void**)((uint8_t*)arg0 + 0x10) = 0;
}
r0 = *(void**)((uint8_t*)arg0 + 0xc);
if (r0 != 0) {
  void* vt = *(void**)r0;
  ((void(*)(void*))((void**)vt)[1])(r0);
  *(void**)((uint8_t*)arg0 + 0xc) = 0;
}
(void)arg1;
return (uint32_t*)arg0;
}
