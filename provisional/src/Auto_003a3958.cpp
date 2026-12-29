// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003a3958(void* arg0) __asm__("_ZN5Field9MoveModel21FieldMoveModelManager15UpdateSubobjectEv");
extern "C" void Auto_003a3958(void* arg0) {
for (uint32_t i = 0; i < 0x20; ++i) {
  void* o = *(void**)((uint8_t*)arg0 + i * 4 + 0xc);
  if (*(uint32_t*)((uint8_t*)o + 0xc0) != 0 && *(uint32_t*)((uint8_t*)o + 0xbc) != 0) {
    void** vt = *(void***)o;
    ((void(*)(void*))(vt[0x54 / sizeof(void*)]))(o);
  }
}
for (uint32_t i = 0; i < 0xa; ++i) {
  void* o = *(void**)((uint8_t*)arg0 + i * 4 + 0x8c);
  if (*(uint32_t*)((uint8_t*)o + 0x88) != 0) {
    void** vt = *(void***)o;
    ((void(*)(void*))(vt[0x20 / sizeof(void*)]))(o);
  }
}
}
