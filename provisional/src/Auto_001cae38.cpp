// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0018b9b8(void*, void*);
void FUN_0047e210(void*);
extern "C" void Auto_001cae38(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_001cae38");
extern "C" void Auto_001cae38(uint8_t* arg0, uint8_t* arg1) {
uint8_t* stream = *(uint8_t**)(arg1 + 0x34);
uint8_t* dataObj = *(uint8_t**)(stream + 8);
uint32_t offset = *(uint32_t*)(stream + 12);
uint32_t available = *(uint32_t*)(dataObj + 0x10) - offset;
if (available < 8) {
  *(uint8_t*)(stream + 4) = 1;
} else {
  uint8_t* base = *(uint8_t**)(dataObj + 0x18);
  uint32_t dataOffset = *(uint32_t*)(dataObj + 0x0c);
  uint8_t* src = base + dataOffset + offset;
  uint32_t w0 = *(uint32_t*)src;
  uint32_t w1 = *(uint32_t*)(src + 4);
  *(uint32_t*)(stream + 0x0c) = offset + 8;
  if (*(uint8_t*)(stream + 4) == 0) {
    uint32_t local[2];
    local[0] = w0;
    local[1] = w1;
    FUN_0018b9b8(arg0, local);
    FUN_0047e210(arg1);
  }
}
}
