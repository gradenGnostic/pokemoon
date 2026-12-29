// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_001823e0(void* arg0);
extern uint32_t FUN_00242cbc(uint32_t arg0);
extern uint32_t DAT_001922bc;
extern "C" void Auto_00192234(void* arg0, void* arg1) __asm__("Auto_00192234");
extern "C" void Auto_00192234(void* arg0, void* arg1) {
if (*(uint8_t*)((uint8_t*)arg1 + 0x24) != 0) {
  if (*(uint16_t*)((uint8_t*)arg0 + 0xEC) == 0) {
    uint32_t v0;
    FUN_001823e0(&v0);
    *(uint16_t*)((uint8_t*)arg0 + 0xEC) = (uint16_t)(FUN_00242cbc(DAT_001922bc) + v0);
    if (*(uint16_t*)((uint8_t*)arg0 + 0xEC) == 0) {
      *(uint16_t*)((uint8_t*)arg0 + 0xEC) = 1;
    }
    *(uint16_t*)((uint8_t*)arg1 + 0x4C) = *(uint16_t*)((uint8_t*)arg0 + 0xEC);
  }
}
}
