// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* Auto_00407cfc(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00407cfc");
extern "C" uint8_t* Auto_00407cfc(uint8_t* arg0, uint8_t* arg1) {
*(uint32_t*)arg0 = *(uint32_t*)(uintptr_t)0x00407DE8u;
*(uint32_t*)(arg0 + 0x404u) = 0u;
*(uint16_t*)(arg0 + 0x410u) = 0u;
*(uint16_t*)(arg0 + 0x412u) = 0u;
*(uint16_t*)(arg0 + 0x414u) = 0u;
*(uint16_t*)(arg0 + 0x416u) = 0u;
*(uint16_t*)(arg0 + 0x418u) = 0u;
*(uint8_t*)(arg0 + 0x41Au) = 0u;
*(uint8_t*)(arg0 + 0x41Bu) = 0u;
*(uint8_t*)(arg0 + 0x41Cu) = 0u;
*(uint8_t*)(arg0 + 0x41Du) = 0u;
uint8_t* g7 = (uint8_t*)(uintptr_t)*(uint32_t*)(uintptr_t)0x00407DECu;
if (*(uint32_t*)g7 == 0u) {
  uint8_t* obj = ((uint8_t* (*)(uint32_t,uint32_t))(uintptr_t)0x00105500u)(*(uint32_t*)(uintptr_t)0x00407DF4u, *(uint32_t*)(arg1 + 0x14u));
  if (obj != 0) {
    ((void (*)(uint8_t*,uint8_t*))(uintptr_t)0x00402ED0u)(obj, arg1);
  }
  *(uint32_t*)(g7 + 8u) = 0x80u;
  *(uint32_t*)g7 = (uint32_t)(uintptr_t)obj;
  *(uint32_t*)(g7 + 4u) = 0u;
} else {
  *(uint32_t*)(g7 + 4u) = *(uint32_t*)(g7 + 4u) + 1u;
}
return arg0;
}
