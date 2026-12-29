// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00566048(void *arg0, void *arg1);
void FUN_00565784(void *arg0, void *arg1, void *arg2);
extern "C" void Auto_00565de4(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_00565de4");
extern "C" void Auto_00565de4(void* arg0, void* arg1, void* arg2, void* arg3) {
uint8_t *container = (uint8_t *)arg1;
uint8_t **out = (uint8_t **)arg0;
uint8_t **first = (uint8_t **)arg2;
uint8_t **last = (uint8_t **)arg3;
uint8_t *header = *(uint8_t **)(container + 0x10);
*out = header;
if (*first == *(uint8_t **)(header + 8) && *last == header && *(uint32_t *)(container + 0x14) != 0) {
  uint8_t *node = *(uint8_t **)(header + 4);
  while (node != 0) {
    uint8_t *next = *(uint8_t **)(node + 8);
    FUN_00566048(arg1, *(void **)(node + 0x0c));
    *(uint8_t **)(node + 0x0c) = *(uint8_t **)(container + 4);
    *(uint8_t **)(container + 4) = node;
    node = next;
  }
  header = *(uint8_t **)(container + 0x10);
  *(uint8_t **)(header + 8) = header;
  *(uint32_t *)(header + 4) = 0;
  *(uint8_t **)(header + 0x0c) = header;
  *(uint32_t *)(container + 0x14) = 0;
  *out = *(uint8_t **)(container + 0x10);
  return;
}
while (*first != *last) {
  uint8_t *node = *first;
  uint8_t *next = *(uint8_t **)(node + 0x0c);
  if (next != 0) {
    *first = next;
    next = *(uint8_t **)(next + 8);
    while (next != 0) {
      *first = next;
      next = *(uint8_t **)(next + 8);
    }
  } else {
    uint8_t *parent = *(uint8_t **)(node + 4);
    uint8_t *n = node;
    while (n == *(uint8_t **)(parent + 0x0c)) {
      n = parent;
      *first = parent;
      parent = *(uint8_t **)(parent + 4);
    }
    if (*(uint8_t **)(*first + 0x0c) != parent) {
      *first = parent;
    }
  }
  {
    uint8_t *tmp = node;
    void *result = 0;
    FUN_00565784(&result, arg1, &tmp);
    *out = (uint8_t *)result;
  }
}
}
