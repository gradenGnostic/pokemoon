// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003f2874(void* arg0) __asm__("_ZN7GameSys8GameData11FormatStartEPN4gfl24heap11CtrHeapBaseE");
extern "C" void Auto_003f2874(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* obj = *(void**)(self + 8);
if (obj != 0) {
  (*(void (**)(void*))((uint8_t*)(*(void**)obj) + 0x0C))(obj);
  *(self + 0x149c) = 5;
}
}
