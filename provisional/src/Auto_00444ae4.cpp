// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* helper_0x2fec20(void*, void*, uint32_t);
extern "C" uint32_t Auto_00444ae4(int32_t arg0, int32_t arg1, int32_t arg2, void* arg3) __asm__("Auto_00444ae4");
extern "C" uint32_t Auto_00444ae4(int32_t arg0, int32_t arg1, int32_t arg2, void* arg3) {
uint8_t* base = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(arg0) + (static_cast<uintptr_t>(arg1) << 9));
uint32_t idx = static_cast<uint32_t>(arg2);
void* obj = arg3;
void** vp = reinterpret_cast<void**>(obj);
reinterpret_cast<void(*)(void*, void*)>(vp[0])(obj, reinterpret_cast<void*>(base + idx * 0xE9u + 9u));
(base + idx * 0xE9u)[8] = 0;
for (uint32_t i = 0; i < 2u; ++i) {
  uint8_t* si = base + i * 0xE9u;
  if (si[8] == 0) {
    for (uint32_t j = i + 1u; j < 2u; ++j) {
      uint8_t* sj = base + j * 0xE9u;
      if (sj[8] != 0) {
        helper_0x2fec20(si + 8, sj + 8, 0xE9u);
        sj[8] = 0;
      }
    }
  }
}
return 0u;
}
