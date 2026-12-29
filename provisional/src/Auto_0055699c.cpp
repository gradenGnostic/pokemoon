// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef int32_t (*Fn_0055699c)(void*, uintptr_t);
extern "C" void Auto_0055699c(void* arg0, void* arg1) __asm__("Auto_0055699c");
extern "C" void Auto_0055699c(void* arg0, void* arg1) {
uint8_t* start = (uint8_t*)arg1;
uint8_t* node = start;
if (((*(uint8_t*)(node + 0x44)) & 1U) == 0) return;
{
  Fn_0055699c fn = *(Fn_0055699c*)((uint8_t*)(*(uintptr_t*)node) + 0x44);
  if (fn(node, *(uintptr_t*)arg0) == 0) return;
}
if (*(uintptr_t*)(node + 0x10) == 0) return;
{
  uintptr_t v = *(uintptr_t*)(node + 0x14);
  if (v == 4) return;
  node = (uint8_t*)(v - 4);
}
for (;;) {
  uint8_t flag = *(uint8_t*)(node + 0x44);
  uintptr_t ctx = *(uintptr_t*)arg0;
  if ((flag & 1U) != 0) {
    Fn_0055699c fn = *(Fn_0055699c*)((uint8_t*)(*(uintptr_t*)node) + 0x44);
    if (fn(node, ctx) != 0 && *(uintptr_t*)(node + 0x10) != 0) {
      uintptr_t v = *(uintptr_t*)(node + 0x14);
      if (v != 4) {
        node = (uint8_t*)(v - 4);
        continue;
      }
    }
  }
  for (;;) {
    uintptr_t c = *(uintptr_t*)(node + 0x0C);
    uintptr_t edge = c + 0x14;
    uintptr_t nextp = (node == 0) ? edge : (uintptr_t)(node + 4);
    uintptr_t next = *(uintptr_t*)((uint8_t*)nextp);
    if (next != edge) {
      node = (uint8_t*)(next - 4);
      break;
    }
    node = (uint8_t*)(*(uintptr_t*)(node + 0x0C));
    if (node == start) return;
  }
}
}
