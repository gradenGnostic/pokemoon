// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001e4c04(void *arg0);
void FUN_001d5ed8(uint8_t *arg0, uint32_t *arg1);
extern "C" void Auto_001d5e84(uint8_t* arg0) __asm__("Auto_001d5e84");
extern "C" void Auto_001d5e84(uint8_t* arg0) {
uint32_t tmp[3];
if (*(void **)(arg0 + 0x138) != (void *)0) {
  tmp[0] = *(uint32_t *)(arg0 + 0x110);
  tmp[1] = *(uint32_t *)(arg0 + 0x114);
  tmp[2] = *(uint32_t *)(arg0 + 0x118);
  if ((int32_t)tmp[0] >= 0) {
    FUN_001e4c04(*(void **)(arg0 + 0x138));
  }
}
tmp[0] = *(uint32_t *)(arg0 + 0xa8);
tmp[1] = *(uint32_t *)(arg0 + 0xac);
tmp[2] = *(uint32_t *)(arg0 + 0xb0);
FUN_001d5ed8(arg0, tmp);
}
