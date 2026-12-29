// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0056b60c(void *arg0, void *arg1);
void FUN_0056ae74(void *arg0, void *arg1, void *arg2);
extern "C" void Auto_0056b4d4(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_0056b4d4");
extern "C" void Auto_0056b4d4(void* arg0, void* arg1, void* arg2, void* arg3) {
uint8_t *node = *(uint8_t **)((uint8_t *)arg1 + 0x10);
*(uint8_t **)arg0 = node;
if ((*(uint8_t **)arg2 == *(uint8_t **)(node + 8)) && (*(uint8_t **)arg3 == node)) {
  if (*(uint32_t *)((uint8_t *)arg1 + 0x14) != 0) {
    uint8_t *cur = *(uint8_t **)(node + 4);
    while (cur != 0) {
      FUN_0056b60c(arg1, *(void **)(cur + 0xc));
      *(uint8_t **)(cur + 0xc) = *(uint8_t **)((uint8_t *)arg1 + 4);
      *(uint8_t **)((uint8_t *)arg1 + 4) = cur;
      cur = *(uint8_t **)(cur + 8);
    }
    uint8_t *hdr = *(uint8_t **)((uint8_t *)arg1 + 0x10);
    *(uint8_t **)(hdr + 8) = hdr;
    *(uint8_t **)(hdr + 4) = 0;
    *(uint8_t **)(hdr + 0xc) = hdr;
    *(uint32_t *)((uint8_t *)arg1 + 0x14) = 0;
    *(uint8_t **)arg0 = *(uint8_t **)((uint8_t *)arg1 + 0x10);
    return;
  }
}
while (*(uint8_t **)arg2 != *(uint8_t **)arg3) {
  uint8_t *it = *(uint8_t **)arg2;
  uint8_t *child = *(uint8_t **)(it + 0xc);
  if (child != 0) {
    do {
      *(uint8_t **)arg2 = child;
      child = *(uint8_t **)(child + 8);
    } while (child != 0);
  } else {
    uint8_t *parent = *(uint8_t **)(it + 4);
    uint8_t *cur = it;
    if (cur == *(uint8_t **)(parent + 0xc)) {
      do {
        cur = parent;
        *(uint8_t **)arg2 = parent;
        parent = *(uint8_t **)(parent + 4);
      } while (cur == *(uint8_t **)(parent + 0xc));
    }
    if (*(uint8_t **)(*(uint8_t **)arg2 + 0xc) != parent) {
      *(uint8_t **)arg2 = parent;
    }
  }
  {
    void *old = it;
    void *tmp = 0;
    FUN_0056ae74(&tmp, arg1, &old);
    *(void **)arg0 = tmp;
  }
}
}
