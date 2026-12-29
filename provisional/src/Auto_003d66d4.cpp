// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_0x357688(uint32_t);
uint32_t f_0x4a2d88(uint32_t);
extern "C" void Auto_003d66d4(void* arg0) __asm__("_ZN6NetLib3P2P20P2pConnectionManager15DisconnectStartEb");
extern "C" void Auto_003d66d4(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t state = self[0x14];
if ((uint8_t)(state - 0x0c) <= 5) return;
if (self[0x25] == 0) {
  self[0x14] = 0x11;
  return;
}
uint32_t r0 = f_0x357688(self[0x25]);
f_0x4a2d88(r0);
}
