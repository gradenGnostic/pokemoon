// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t PTR_DAT_002c7854;
extern uint32_t PTR_DAT_002c7858;
extern uint32_t PTR_DAT_002c785c;
extern uint32_t PTR_PTR_DAT_002c7860;
extern uint32_t DAT_002c784c;
extern uint32_t DAT_002c7850;
extern float FLOAT_002c7864;
extern float FLOAT_002c7868;
extern "C" void* Auto_002c7780(void* arg0) __asm__("Auto_002c7780");
extern "C" void* Auto_002c7780(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
uint32_t* g6 = (uint32_t*)(uintptr_t)PTR_DAT_002c7858;
uint32_t* g1p = (uint32_t*)(uintptr_t)PTR_DAT_002c785c;
*(uint32_t*)(p + 0) = DAT_002c784c;
*(uint32_t*)(p + 4) = 0;
{
  uint32_t g0 = *g6;
  uint32_t g1 = *g1p;
  if ((g0 | g1) != 0) {
    if (g0 == 0) {
      if (g1 != 0) g0 = g1;
      else {
        g0 = *(uint32_t*)(uintptr_t)PTR_PTR_DAT_002c7860;
        g0 = *(uint32_t*)(uintptr_t)g0;
      }
    }
    *(uint32_t*)(p + 4) = g0;
  }
}
*g6 = 0;
*(uint32_t*)(p + 0) = DAT_002c7850;
*(uint32_t*)(p + 0x18) = 0;
*(uint32_t*)(p + 0x10) = 0;
*(uint32_t*)(p + 0x14) = 0;
*(uint32_t*)(p + 0x90) = 0;
*(uint32_t*)(p + 8) = (uint32_t)((uintptr_t)DAT_002c7850 + 0x1c);
*(uint32_t*)(p + 0x0c) = 0;
*(float*)(p + 0x1c) = FLOAT_002c7868;
*(float*)(p + 0x20) = FLOAT_002c7864;
*(float*)(p + 0x24) = FLOAT_002c7864;
*(float*)(p + 0x28) = FLOAT_002c7864;
*(float*)(p + 0x2c) = FLOAT_002c7864;
*(float*)(p + 0x30) = FLOAT_002c7868;
*(float*)(p + 0x34) = FLOAT_002c7864;
*(float*)(p + 0x38) = FLOAT_002c7864;
*(float*)(p + 0x3c) = FLOAT_002c7864;
*(float*)(p + 0x40) = FLOAT_002c7864;
*(float*)(p + 0x44) = FLOAT_002c7868;
*(float*)(p + 0x48) = FLOAT_002c7864;
*(uint32_t*)(p + 0x8c) = 0;
return arg0;
}
