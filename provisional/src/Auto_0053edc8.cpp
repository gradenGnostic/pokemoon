// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002343fc(void *arg0, const void *arg1, uint32_t arg2);
extern "C" void Auto_0053edc8(void* arg0, uint8_t* arg1) __asm__("Auto_0053edc8");
extern "C" void Auto_0053edc8(void* arg0, uint8_t* arg1) {
uint32_t tmp;
uint8_t *head;
uint8_t *node;
tmp = *(uint32_t *)(arg1 + 0x14);
FUN_002343fc(arg0, &tmp, 4);
head = *(uint8_t **)(arg1 + 0x10);
node = *(uint8_t **)head;
while (node != head) {
  FUN_002343fc(arg0, node + 8, 4);
  node = *(uint8_t **)node;
}
}
