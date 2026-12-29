// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00105500(uint32_t size, uint32_t arg1);
void* FUN_0030bbf0(void* ptr);
void* FUN_00100050(void* dest, const void* src, uint32_t elementSize, uint32_t count);
void* FUN_00108b84(void* dest, const void* src, uint32_t size);
void FUN_001048b4(void* ptr);
extern const void* PTR_002d4768;
extern "C" void Auto_002d467c(uint8_t* arg0) __asm__("Auto_002d467c");
extern "C" void Auto_002d467c(uint8_t* arg0) {
auto load32 = [](const uint8_t* p) -> uint32_t {
  return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
};
auto store32 = [](uint8_t* p, uint32_t v) {
  p[0] = (uint8_t)(v);
  p[1] = (uint8_t)(v >> 8);
  p[2] = (uint8_t)(v >> 16);
  p[3] = (uint8_t)(v >> 24);
};

uint32_t field4c = load32(arg0 + 0x4c);
void* allocated = FUN_00105500(0x138u, field4c);
if (allocated != 0) {
  allocated = FUN_0030bbf0(allocated);
}
store32(arg0 + 0x78, (uint32_t)(uintptr_t)allocated);

uint8_t frame[0x84] = {};
uint8_t* base = (uint8_t*)FUN_00100050(frame + 0x20, PTR_002d4768, 0x1cu, 3u);
base[0x54] = 0;
base[0x55] = 1;
for (uint32_t i = 0; i < 3u; ++i) {
  frame[0x00] = 0;
  store32(frame + 0x04, 0x20u);
  store32(frame + 0x08, 4u);
  store32(frame + 0x0c, 0x10u);
  store32(frame + 0x10, 4u);
  store32(frame + 0x14, 4u);
  frame[0x18] = 0;
  FUN_00108b84(base + i * 0x1cu, frame, 0x19u);
}
store32(frame + 0x28, 0u);
frame[0x20] = 1;
frame[0x3c] = 1;
store32(frame + 0x44, 0u);
store32(frame + 0x2c, 0u);
store32(frame + 0x48, 0u);
frame[0x58] = 1;
store32(frame + 0x60, 0u);
store32(frame + 0x64, 0u);
FUN_001048b4(frame + 0x58);
}
