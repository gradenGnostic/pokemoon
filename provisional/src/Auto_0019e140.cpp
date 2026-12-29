// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void*);
extern "C" void* Auto_0019e140(void* arg0, void* arg1) __asm__("Auto_0019e140");
extern "C" void* Auto_0019e140(void* arg0, void* arg1) {
void* p = FUN_00232050(arg0);
void* t = p ? *(void**)((uint8_t*)p + 0xc) : 0;
uint8_t* r4 = (uint8_t*)t + 0x50;
{ void* x = *(void**)r4; ((void(*)(void*))(*(void**)((uint8_t*)x + 8)))(r4); }
uint16_t key = *(uint16_t*)((uint8_t*)arg1 + 4);
void* root = *(void**)((uint8_t*)arg0 + 0x14);
void* r0 = *(void**)((uint8_t*)root + 4);
void* parent = root;
if (r0 != 0) {
  while (1) {
    uint16_t nodeKey = *(uint16_t*)((uint8_t*)r0 + 0x14);
    int32_t diff = (int32_t)(int16_t)(key - nodeKey);
    if (diff <= 0) { parent = r0; r0 = *(void**)((uint8_t*)r0 + 8); }
    else { r0 = *(void**)((uint8_t*)r0 + 0xc); }
    if (r0 == 0) break;
  }
}
void* found = root;
if (parent != root) {
  int32_t diff2 = (int32_t)(int16_t)(*(uint16_t*)((uint8_t*)parent + 0x14) - key);
  if (diff2 <= 0) found = parent;
}
if (found == root) {
  void* x = *(void**)r4;
  ((void(*)(void*))(*(void**)((uint8_t*)x + 0xc)))(r4);
  return 0;
}
void* data = *(void**)((uint8_t*)found + 0x18);
void* x = *(void**)r4;
((void(*)(void*))(*(void**)((uint8_t*)x + 0xc)))(r4);
return data;
}
