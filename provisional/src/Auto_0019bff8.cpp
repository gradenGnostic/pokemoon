// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001e82e4(uint32_t, uint32_t);
void FUN_0023110c(void*, void*);
extern "C" int32_t Auto_0019bff8(void* arg0, void* arg1) __asm__("Auto_0019bff8");
extern "C" int32_t Auto_0019bff8(void* arg0, void* arg1) {
if (arg1 == 0) return *(int32_t*)((uint8_t*)arg0 + 0x1c);
void* _o = (void*)((uint8_t*)arg0 + 0x4c);
void** _vt = (void**)*(void**)_o;
((void(*)(void*))_vt[2])(_o);
void* base = (void*)((uint8_t*)arg0 + 0x18);
void* node = *(void**)((uint8_t*)base + 8);
int32_t count = 0;
uint32_t key = *(uint32_t*)((uint8_t*)arg1 + 8);
uint16_t sub = *(uint16_t*)((uint8_t*)arg1 + 6);
while (node != base) {
  uint32_t _a = *(uint32_t*)((uint8_t*)node + 0x18);
  uint16_t _b = *(uint16_t*)((uint8_t*)node + 0x16);
  if (_a == key && _b == sub) {
    count++;
  } else {
    uint32_t _c = *(uint32_t*)((uint8_t*)node + 0x38);
    uint16_t _d = *(uint16_t*)((uint8_t*)node + 0x36);
    if (_c == key && _d == sub) count++;
  }
  void* right = *(void**)((uint8_t*)node + 0x0c);
  if (right != 0) {
    node = right;
    void* left = *(void**)((uint8_t*)node + 0x08);
    while (left != 0) {
      node = left;
      left = *(void**)((uint8_t*)node + 0x08);
    }
  } else {
    void* parent = *(void**)((uint8_t*)node + 0x04);
    while (node == *(void**)((uint8_t*)parent + 0x0c)) {
      node = parent;
      parent = *(void**)((uint8_t*)node + 0x04);
    }
    node = parent;
  }
}
void** _v2 = (void**)*(void**)_o;
((void(*)(void*))_v2[3])(_o);
return count;
}
