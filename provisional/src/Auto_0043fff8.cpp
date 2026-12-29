// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_0043fff8(void* arg0, void* arg1, int32_t arg2) __asm__("Auto_0043fff8");
extern "C" int32_t Auto_0043fff8(void* arg0, void* arg1, int32_t arg2) {
(void)arg0;
void* obj = arg1;
void** vt = *reinterpret_cast<void***>(obj);
int32_t r6 = reinterpret_cast<int32_t(*)(void*)>(*(void**)(static_cast<uint8_t*>(reinterpret_cast<void*>(vt)) + 8))(obj);
int32_t sb = reinterpret_cast<int32_t(*)(void*)>(*(void**)(static_cast<uint8_t*>(reinterpret_cast<void*>(vt)) + 0x10))(obj);
int32_t sl = sb - 1;
int32_t total = 0;
for (int32_t i = 0; i < r6; ++i) {
  if (arg2 == 0 && i == 0x0d) continue;
  void* elem = reinterpret_cast<void*(*)(void*,int32_t)>(*(void**)(static_cast<uint8_t*>(reinterpret_cast<void*>(vt)) + 0x0c))(obj, i);
  void** evt = *reinterpret_cast<void***>(elem);
  int32_t val = reinterpret_cast<int32_t(*)(void*)>(*(void**)(static_cast<uint8_t*>(reinterpret_cast<void*>(evt)) + 0x0c))(elem);
  total += (val + sb - 1) & ~sl;
}
return total;
}
