// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00470b0c(void* arg0, uint32_t arg1, void* arg2) __asm__("Auto_00470b0c");
extern "C" void Auto_00470b0c(void* arg0, uint32_t arg1, void* arg2) {
uint8_t* self = (uint8_t*)arg0;
*((uint32_t*)(self + 0x10)) = 0;
uint8_t* node = *((uint8_t**)(self + 0x18));
if (node != 0) {
  uint8_t* tmp = *((uint8_t**)node);
  if (tmp != 0) {
    do {
      node = tmp;
      tmp = *((uint8_t**)node);
    } while (tmp != 0);
  }
} else {
  node = *((uint8_t**)(self + 0x14));
}
uint8_t* sentinel = *((uint8_t**)(self + 0x14));
if (node != sentinel) {
  do {
    uint32_t acc = *((uint32_t*)(self + 0x10));
    acc += (uint32_t)*((uint16_t*)(node + 0x28));
    *((uint32_t*)(self + 0x10)) = acc;
    uint8_t* child = *((uint8_t**)(node + 0x04));
    if (child != 0) {
      uint8_t* cur = child;
      uint8_t* nxt = *((uint8_t**)cur);
      if (nxt != 0) {
        do {
          cur = nxt;
          nxt = *((uint8_t**)cur);
        } while (nxt != 0);
      }
      node = cur;
    } else {
      uint8_t* sib = *((uint8_t**)(node + 0x08));
      uint8_t* parent = *((uint8_t**)(sib + 0x04));
      if (node == parent) {
        do {
          node = sib;
          sib = *((uint8_t**)(node + 0x08));
          parent = *((uint8_t**)(sib + 0x04));
        } while (node == parent);
      }
      if (*((uint8_t**)(node + 0x04)) != (void*)sib) node = sib;
    }
  } while (node != sentinel);
}
uint32_t total = *((uint32_t*)(self + 0x10));
total += (uint32_t)*((uint16_t*)(self + 0x0C));
*((uint32_t*)(self + 0x10)) = total;
uint32_t cap = 0xFFFFFFFFu;
if (total > cap) total = cap;
*((uint32_t*)(self + 0x10)) = total;
}
