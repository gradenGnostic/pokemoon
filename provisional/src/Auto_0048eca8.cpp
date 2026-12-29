// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void func_0x35be88(int32_t, int32_t, int32_t, int32_t);
extern "C" void Auto_0048eca8(void* arg0, int32_t arg1, void* arg2) __asm__("_ZNK3app4util7G2DUtil10GetPanePosEPKN2nw3lyt4PaneE");
extern "C" void Auto_0048eca8(void* arg0, int32_t arg1, void* arg2) {
float* out = reinterpret_cast<float*>(arg0);
if (!arg2) {
  out[0] = 0.0f;
  out[1] = 0.0f;
  out[2] = 0.0f;
  func_0x35be88(0, 0, 0, 0);
  return;
}
out[0] = 0.0f;
out[1] = 0.0f;
out[2] = 0.0f;
void* node = arg2;
while (true) {
  void* parent = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(node) + 0x0c);
  if (!parent) break;
  out[0] += *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(node) + 0x1c);
  out[1] += *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(node) + 0x20);
  out[2] += *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(node) + 0x24);
  node = parent;
}
}
