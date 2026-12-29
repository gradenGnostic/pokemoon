// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001796c8(void*);
void FUN_00566400(void*, void*, void*);
extern "C" void Auto_0021551c(void* arg0) __asm__("Auto_0021551c");
extern "C" void Auto_0021551c(void* arg0) {
uint8_t* obj = (uint8_t*)arg0;
void* root = *(void**)(obj + 0x14);
void* node = *(void**)((uint8_t*)root + 0x08);
if (node != root) {
  for (;;) {
    void* cur = node;
    void* right = *(void**)((uint8_t*)node + 0x0C);
    if (right == 0) {
      void* parent = *(void**)((uint8_t*)node + 0x04);
      if (node == *(void**)((uint8_t*)parent + 0x0C)) {
        do {
          node = parent;
          parent = *(void**)((uint8_t*)node + 0x04);
        } while (node == *(void**)((uint8_t*)parent + 0x0C));
      }
      if (*(void**)((uint8_t*)node + 0x0C) != parent) node = parent;
    } else {
      node = right;
      while (*(void**)((uint8_t*)node + 0x08) != 0) node = *(void**)((uint8_t*)node + 0x08);
    }
    void* data = *(void**)((uint8_t*)cur + 0x14);
    uint32_t now[2];
    FUN_001796c8(now);
    uint32_t* tp = (uint32_t*)((uint8_t*)data + 0x30);
    uint32_t expiry_lo = tp[0];
    uint32_t expiry_hi = tp[1];
    int expired = (expiry_hi < now[1]) || (expiry_hi == now[1] && expiry_lo < now[0]);
    if (expired) {
      if (data != 0) {
        void** vtable = *(void***)data;
        void (*fn)(void*) = (void(*)(void*))vtable[1];
        fn(data);
      }
      void* key = cur;
      void* out = 0;
      FUN_00566400(&out, obj + 0x04, &key);
    }
    root = *(void**)(obj + 0x14);
    if (node == root) break;
  }
}
}
