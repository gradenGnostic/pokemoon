// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002443a8;
extern "C" void* Auto_00244344(void* arg0) __asm__("Auto_00244344");
extern "C" void* Auto_00244344(void* arg0) {
uint8_t *self = (uint8_t*)arg0;
*(uint32_t*)self = DAT_002443a8;
uint8_t *p = *(uint8_t**)(self + 8);
uint32_t *rc = (uint32_t*)(p + 4);
uint32_t v = *rc - 1;
*rc = v;
if (v == 0) {
  if (*(p + 8) == 0) {
    *(p + 8) = 1;
    (*(void (**)(void*))(*(uint8_t**)((uint8_t*)(*(void**)p) + 4)))(p);
  }
}
*(void**)(self + 8) = (void*)0;
return arg0;
}
