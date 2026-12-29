// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_0049e3f4(const uint8_t* arg0, uint32_t arg1) __asm__("Auto_0049e3f4");
extern "C" int32_t Auto_0049e3f4(const uint8_t* arg0, uint32_t arg1) {
const uint8_t* basePtr = arg0 + 0x24;
const uint8_t* data = *(const uint8_t* const*)basePtr;
uint32_t count = *(const uint32_t*)(basePtr + 4);
if (count == 0) return 0;
uint32_t odd = count & 1;
uint32_t i = 0;
if (odd != 0) {
  uint16_t id = *(const uint16_t*)(data + i * 4);
  if (id == (uint16_t)arg1) {
    return (*(const uint16_t*)(data + i * 4 + 2) == 2) ? 1 : 0;
  }
  i = i + 1;
}
while (i < count) {
  uint16_t id0 = *(const uint16_t*)(data + i * 4);
  if (id0 == (uint16_t)arg1) {
    return (*(const uint16_t*)(data + i * 4 + 2) == 2) ? 1 : 0;
  }
  uint16_t id1 = *(const uint16_t*)(data + i * 4 + 4);
  if (id1 == (uint16_t)arg1) {
    return (*(const uint16_t*)(data + i * 4 + 6) == 2) ? 1 : 0;
  }
  i = i + 2;
}
return 0;
}
