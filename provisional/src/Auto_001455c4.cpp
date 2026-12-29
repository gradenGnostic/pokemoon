// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001461a0(void*, void*);
extern "C" void Auto_001455c4(uint32_t* arg0) __asm__("Auto_001455c4");
extern "C" void Auto_001455c4(uint32_t* arg0) {
if (arg0 == 0) return;
uint32_t* node = arg0;
while (node != 0) {
  uint32_t* next = reinterpret_cast<uint32_t*>(node[1]);
  node[1] = 0;
  uint32_t* inner = reinterpret_cast<uint32_t*>(node[0]);
  if (inner != 0 && inner[1] != 0) reinterpret_cast<void(*)(void*, uint32_t, uint32_t, uint32_t)>(static_cast<uintptr_t>(inner[1]))(reinterpret_cast<void*>(node), 2, 0, 0);
  if (node[5] & 1) FUN_001461a0(reinterpret_cast<void*>(node), reinterpret_cast<void*>(node[2]));
  node = next;
}
}
