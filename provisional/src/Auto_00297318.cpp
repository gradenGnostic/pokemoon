// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0028bc38(uint8_t* arg0);
extern void FUN_0028efc8(uint8_t* arg0, uint8_t* arg1, float arg2);
extern float g_00297400;
extern "C" void Auto_00297318(uint32_t arg0, uint8_t* arg1) __asm__("Auto_00297318");
extern "C" void Auto_00297318(uint32_t arg0, uint8_t* arg1) {
*(uint32_t*)(arg1 + 0x284) = 0;
uint32_t flags = *(uint32_t*)(*(uint32_t*)(arg1 + 0xdc) + 4);
uint8_t* node = *(uint8_t**)(arg1 + 0xe0);
uint32_t reverse = 0;
if ((flags & 0x400) != 0) { node = *(uint8_t**)(arg1 + 0xe8); reverse = 1; }
if (node == 0) return;
if (reverse == 0) {
  do {
    uint32_t a = *(uint32_t*)(node + 4);
    uint32_t b = *(uint32_t*)(node + 8);
    if ((int32_t)a < (int32_t)b) {
      FUN_0028efc8(arg1, node, g_00297400);
      *(uint32_t*)(arg1 + 0x284) = *(uint32_t*)(arg1 + 0x284) + 1;
      node = *(uint8_t**)(node + 0x14c);
    } else {
      uint8_t* next = *(uint8_t**)(node + 0x14c);
      FUN_0028bc38(node);
      node = next;
    }
  } while (node != 0);
} else {
  do {
    uint32_t a = *(uint32_t*)(node + 4);
    uint32_t b = *(uint32_t*)(node + 8);
    if ((int32_t)b > (int32_t)a) {
      FUN_0028efc8(arg1, node, g_00297400);
      *(uint32_t*)(arg1 + 0x284) = *(uint32_t*)(arg1 + 0x284) + 1;
      node = *(uint8_t**)(node + 0x148);
    } else {
      uint8_t* next = *(uint8_t**)(node + 0x148);
      FUN_0028bc38(node);
      node = next;
    }
  } while (node != 0);
}
}
