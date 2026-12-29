// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00161430(void* arg0, int32_t arg1) __asm__("_ZN26FullPowerEffectRenderPath021RemoveRenderingTargetEPN4gfl215renderingengine10scenegraph8instance12DrawableNodeE");
extern "C" void Auto_00161430(void* arg0, int32_t arg1) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *base = self + 0x38;
uint8_t *node = *(uint8_t **)(self + 0x50);
while (node != 0) {
  uint8_t *next = *(uint8_t **)(node + 8);
  uint8_t *obj = *(uint8_t **)(node + 0);
  if (*(uint32_t *)obj == (uint32_t)arg1) {
    uint8_t *head = *(uint8_t **)(base + 0x18);
    uint8_t *prev = *(uint8_t **)(node + 4);
    if (head == node && prev == 0) {
      uint8_t *n = *(uint8_t **)(node + 8);
      *(uint8_t **)(base + 0x18) = n;
      if (n != 0) {
        *(uint8_t **)(n + 4) = 0;
      }
    } else {
      uint8_t *nxt = *(uint8_t **)(node + 8);
      *(uint8_t **)(prev + 8) = nxt;
      if (nxt != 0) {
        *(uint8_t **)(nxt + 4) = prev;
      }
    }
    *(uint8_t **)(node + 8) = 0;
    *(uint8_t **)(node + 4) = 0;
    uint8_t *freeHead = *(uint8_t **)(base + 0x14);
    uint32_t idx = *(uint32_t *)(node + 0x0c);
    if (freeHead != 0) {
      *(uint8_t **)(freeHead + 4) = node;
      freeHead = *(uint8_t **)(base + 0x14);
      *(uint8_t **)(node + 8) = freeHead;
    }
    *(uint8_t **)(base + 0x14) = node;
    uint32_t count = *(uint32_t *)(base + 0x1c);
    uint32_t last = count - 1;
    if (last > idx) {
      uint8_t *arr = *(uint8_t **)(base + 0x0c);
      uint32_t i = idx;
      do {
        uint8_t *moved = *(uint8_t **)(arr + 4 + i * 4);
        *(uint8_t **)(arr + i * 4) = moved;
        *(uint32_t *)(moved + 0x0c) = i;
        i++;
        count = *(uint32_t *)(base + 0x1c);
        last = count - 1;
      } while (last > i);
    }
    count = *(uint32_t *)(base + 0x1c);
    uint8_t *arr2 = *(uint8_t **)(base + 0x0c);
    *(uint8_t **)(arr2 + (count - 1) * 4) = 0;
    *(uint32_t *)(base + 0x1c) = count - 1;
  }
  node = next;
}
uint8_t *slots = self + 0x90;
for (int32_t i = 0; i < 0x20; i++) {
  uint8_t *slot = slots + (i << 6);
  uint32_t v = *(uint32_t *)(slot + 0x3c);
  if (v == (uint32_t)arg1) {
    *(uint8_t *)(slot + 0x40) = 0;
    return;
  }
}
}
