// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004439b4(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_004439b4");
extern "C" void Auto_004439b4(uint8_t* arg0, uint8_t* arg1) {
if (arg1 != 0) {
  uint32_t lit = *(uint32_t*)((uint8_t*)(uintptr_t)0x00443A3CU);
  uint8_t* r5 = ((uint8_t* (*)(uint32_t, uint8_t*, uint32_t))(uintptr_t)0x004B4A00U)(lit, arg1, 1U);
  if (r5 == 0) {
    *(uint8_t*)(arg0 + 0xC8) = 0;
  } else {
    ((void (*)(uint8_t*, uint32_t))(uintptr_t)0x002FE954U)(r5, lit);
    *(uint8_t*)(arg0 + 0xC8) = 0;
    ((void (*)(uint8_t*))(uintptr_t)0x00172C9CU)(r5);
    *(uint16_t*)(arg0 + 0x3A) = *(uint16_t*)(r5 + 0x1006);
    *(uint16_t*)(arg0 + 0x38) = *(uint16_t*)(r5 + 0x1004);
    *(uint32_t*)(arg0 + 0x34) = *(uint32_t*)(r5 + 0);
    ((void (*)(uint8_t*))(uintptr_t)0x0030181CU)(r5);
  }
} else {
  *(uint16_t*)(arg0 + 0x3A) = 0;
  *(uint16_t*)(arg0 + 0x38) = 0;
  *(uint32_t*)(arg0 + 0x34) = 0;
}
*(uint8_t*)(arg0 + 0x3C) = ((uint8_t (*)(void))(uintptr_t)0x00173E9CU)();
}
