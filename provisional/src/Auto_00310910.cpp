// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_15e844(void*);
void sub_30181c();
void sub_3c23f4(void*);
extern "C" void Auto_00310910(void* arg0) __asm__("_ZN3app4util7G2DUtil17DeleteMessageDataEv");
extern "C" void Auto_00310910(void* arg0) {
void* p24 = *(void**)((uint8_t*)arg0 + 0x24);
if (p24 != 0) {
  sub_15e844(p24);
  sub_30181c();
  *(void**)((uint8_t*)arg0 + 0x24) = 0;
}
if (*(uint8_t*)((uint8_t*)arg0 + 0x40) != 0) {
  void* p28 = *(void**)((uint8_t*)arg0 + 0x28);
  if (p28 != 0) {
    sub_3c23f4(p28);
    sub_30181c();
    *(void**)((uint8_t*)arg0 + 0x28) = 0;
  }
}
void* p20 = *(void**)((uint8_t*)arg0 + 0x20);
if (p20 != 0) {
  void** vt = *(void***)p20;
  reinterpret_cast<void (*)(void*)>(*(void**)((uint8_t*)vt + 4))(p20);
  *(void**)((uint8_t*)arg0 + 0x20) = 0;
}
}
