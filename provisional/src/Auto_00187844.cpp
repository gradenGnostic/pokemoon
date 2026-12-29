// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00187894;
extern uint32_t DAT_00187898;
void* FUN_00234b88(void* arg0);
extern "C" void* Auto_00187844(void* arg0) __asm__("Auto_00187844");
extern "C" void* Auto_00187844(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* p = *(void**)(self + 0x40);
*(uint32_t*)self = DAT_00187894;
if (p != 0) {
  void (*fn)(void*) = (void (*)(void*))(*(uint32_t*)(*(uint32_t*)p + 4));
  fn(p);
}
uint8_t* r = (uint8_t*)FUN_00234b88(self + 0x70);
r = r - 0x2c;
r = (uint8_t*)FUN_00234b88(r);
r = r - 0x44;
*(uint32_t*)r = DAT_00187898;
*(uint32_t*)(r + 4) = 0;
return r;
}
