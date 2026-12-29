// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void free(void*);
extern uint32_t g_005477B0;
extern "C" void Auto_005477b0(void* arg0) __asm__("Auto_005477b0");
extern "C" void Auto_005477b0(void* arg0) {
uint8_t* o = static_cast<uint8_t*>(arg0);
void* arr = reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(o + 8));
if (arr != 0) {
  for (uint32_t i = 0; i < g_005477B0; ++i) {
    uint8_t* elem = static_cast<uint8_t*>(arr) + i * 20;
    uintptr_t vptr = *reinterpret_cast<uint32_t*>(elem + 0);
    void (**vt)(void*) = reinterpret_cast<void (**)(void*)>(static_cast<uintptr_t>(vptr));
    vt[0](elem);
  }
  free(arr);
  *reinterpret_cast<uintptr_t*>(o + 8) = 0;
}
}
