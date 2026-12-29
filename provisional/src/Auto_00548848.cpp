// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t G_COUNT_00548848;
void FUN_00190d74(void*);
extern "C" void Auto_00548848(int32_t* arg0) __asm__("Auto_00548848");
extern "C" void Auto_00548848(int32_t* arg0) {
uint8_t* r5 = reinterpret_cast<uint8_t*>(arg0);
if (*reinterpret_cast<void**>(r5 + 8)) {
  for (uint32_t r4 = 0; r4 < G_COUNT_00548848; ++r4) {
    uint8_t* base = *reinterpret_cast<uint8_t**>(r5 + 8);
    uint8_t* elem = base + 20 * r4;
    void* r2 = *reinterpret_cast<void**>(elem);
    reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(r2))(elem);
  }
  void* arr = *reinterpret_cast<void**>(r5 + 8);
  FUN_00190d74(arr);
  *reinterpret_cast<void**>(r5 + 8) = 0;
}
}
