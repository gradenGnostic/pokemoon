// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0x00554c34;
extern "C" void Auto_00554bc0(uint32_t* arg0) __asm__("Auto_00554bc0");
extern "C" void Auto_00554bc0(uint32_t* arg0) {
*arg0 = DAT_0x00554c34;
uint32_t* node = (uint32_t*)arg0[1];
uint32_t* end = (uint32_t*)arg0[3];
if (node == end) return;
do {
  uint32_t* next = (uint32_t*)node[1];
  uint32_t* prev = (uint32_t*)node[2];
  if (prev != 0) prev[1] = (uint32_t)(uintptr_t)next;
  node[2] = 0;
  if (next != 0) next[2] = (uint32_t)(uintptr_t)prev;
  node[1] = 0;
  if ((uint32_t*)arg0[1] == node) arg0[1] = (uint32_t)(uintptr_t)next;
  if ((uint32_t*)arg0[2] == node) arg0[2] = (uint32_t)(uintptr_t)prev;
  arg0[4] = arg0[4] - 1;
  node = next;
} while (node != end);
}
