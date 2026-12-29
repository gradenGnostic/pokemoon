// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_0048449c(void* arg0) __asm__("Auto_0048449c");
extern "C" int32_t Auto_0048449c(void* arg0) {
int32_t count = 0;
uint8_t *base = (uint8_t *)arg0;
void *lockObj = base + 0x78;
void (**vt)(void *) = *(void (***)(void *))lockObj;
vt[2](lockObj);
void *sentinel = *(void **)(base + 0x100);
void *node = *(void **)((uint8_t *)sentinel + 8);
while (node != sentinel) {
  void *payload = *(void **)((uint8_t *)node + 0x18);
  if (*((uint8_t *)payload + 0x14) != 0) {
    count = count + 1;
  }
  void *right = *(void **)((uint8_t *)node + 0x0c);
  if (right != 0) {
    node = right;
    void *left = *(void **)((uint8_t *)node + 8);
    while (left != 0) {
      node = left;
      left = *(void **)((uint8_t *)node + 8);
    }
  } else {
    void *parent = *(void **)((uint8_t *)node + 4);
    void *parentRight = *(void **)((uint8_t *)parent + 0x0c);
    while (node == parentRight) {
      node = parent;
      parent = *(void **)((uint8_t *)parent + 4);
      parentRight = *(void **)((uint8_t *)parent + 0x0c);
    }
    void *nodeRight = *(void **)((uint8_t *)node + 0x0c);
    if (nodeRight != parent) {
      node = parent;
    }
  }
}
uint8_t *it = *(uint8_t **)(base + 0xe0);
uint8_t *end = *(uint8_t **)(base + 0xe8);
while (it != end) {
  if (*(it + 0x14) != 0) {
    count = count + 1;
  }
  it = *(uint8_t **)(it + 0x0c);
}
uint8_t *it2 = *(uint8_t **)(base + 0xcc);
uint8_t *end2 = *(uint8_t **)(base + 0xd4);
while (it2 != end2) {
  if (*(it2 + 0x14) != 0) {
    count = count + 1;
  }
  it2 = *(uint8_t **)(it2 + 0x0c);
}
vt = *(void (***)(void *))lockObj;
vt[3](lockObj);
return count;
}
