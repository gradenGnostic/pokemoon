// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_35BE88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void* Auto_00444230(void* arg0) __asm__("_ZN7GameSys8GameData15FirstSaveCancelEv");
extern "C" void* Auto_00444230(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
if (*(self + 0x149c) == 3) {
  void* obj = *(void**)(self + 8);
  (*(void (**)(void*))((uint8_t*)(*(void**)obj) + 0x30))(obj);
  return *(void**)(self + 4);
}
return sub_35BE88(0, 0, 0, 0);
}
