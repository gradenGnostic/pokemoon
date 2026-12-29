// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00175670(void* arg0, int32_t arg1) __asm__("Auto_00175670");
extern "C" uint32_t Auto_00175670(void* arg0, int32_t arg1) {
uint8_t* node = *(uint8_t**)((uint8_t*)arg0 + 0x3C);
int32_t n = arg1;
uint32_t best = 0;
uint32_t best_off = 0xFFFFFFFFu;
if (n < 0) n = -n;
if (node != 0) {
  uint32_t mask = (uint32_t)n - 1u;
  do {
    uint32_t size4 = *(uint32_t*)(node + 4);
    uint8_t* end = node + 0x10 + size4;
    uint8_t* need = (uint8_t*)(((uintptr_t)node + (uint32_t)n + 0x0Fu) & ~(uintptr_t)mask);
    if (end > need) {
      uint32_t remain = (uint32_t)((node + size4) - need) + 0x10u;
      uint32_t off = (uint32_t)(need - node) - 0x10u;
      if ((best < remain) || ((best == remain) && (best_off > off))) {
        best = remain;
        best_off = off;
      }
    }
    node = *(uint8_t**)(node + 0x0C);
  } while (node != 0);
}
return best;
}
