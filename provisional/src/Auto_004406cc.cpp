// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00440704;
void sub_00357cd8(void*);
extern "C" uint32_t* Auto_004406cc(uint32_t* arg0) __asm__("Auto_004406cc");
extern "C" uint32_t* Auto_004406cc(uint32_t* arg0) {
*(void**)arg0 = DAT_00440704;
void* p = *(void**)((uint8_t*)arg0 + 0x10);
sub_00357cd8(p);
p = *(void**)((uint8_t*)arg0 + 4);
if (p) {
  void** vt = *(void***)p;
  void (*fn)(void*) = (void (*)(void*))vt[1];
  fn(p);
}
return arg0;
}
