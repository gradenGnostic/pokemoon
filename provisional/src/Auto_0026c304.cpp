// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0026c304(uint8_t* arg0, const uint8_t* arg1, const uint8_t* arg2, uint32_t arg3) __asm__("Auto_0026c304");
extern "C" uint32_t Auto_0026c304(uint8_t* arg0, const uint8_t* arg1, const uint8_t* arg2, uint32_t arg3) {
auto rd16 = [](const uint8_t *p) -> uint16_t {
  return (uint16_t)((uint16_t)p[0] | ((uint16_t)p[1] << 8));
};
auto rd32 = [](const uint8_t *p) -> uint32_t {
  return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
};
auto wr32 = [](uint8_t *p, uint32_t v) -> void {
  p[0] = (uint8_t)v;
  p[1] = (uint8_t)(v >> 8);
  p[2] = (uint8_t)(v >> 16);
  p[3] = (uint8_t)(v >> 24);
};
if (arg3 != 0) {
  uint16_t id = rd16(arg1 + 8);
  const uint8_t *entry = arg2;
  uint32_t count = arg3;
  do {
    if (rd16(entry + 2) == id) {
      uint8_t type = arg1[10];
      if (entry[1] != type) {
        return 0;
      }
      uint8_t *slot = arg0 + (uint32_t)entry[0] * 12u;
      if (slot[0xB] != 0) {
        return 0;
      }
      uint32_t len = rd32(arg1 + 0);
      if (len != 0) {
        uint32_t dataAddr = rd32(arg1 + 4);
        uint32_t idWord = rd32(arg1 + 8);
        const uint8_t *data = reinterpret_cast<const uint8_t *>((uintptr_t)dataAddr);
        if (type == 2) {
          if (data[len - 1] != 0) {
            return 1;
          }
        } else if (type == 5 || type == 10) {
          uint32_t i = 0;
          while (i < len) {
            uint8_t b4 = data[i + 4];
            uint8_t b5 = data[i + 5];
            uint8_t b6 = data[i + 6];
            uint8_t b7 = data[i + 7];
            if ((((uint32_t)b4 | (uint32_t)b5) | ((uint32_t)b6 | (uint32_t)b7)) == 0) {
              return 1;
            }
            i += 8;
          }
        }
        wr32(slot + 8, idWord);
        wr32(slot + 4, dataAddr);
        wr32(slot + 0, len);
        slot[0xB] = 1;
      }
      return 1;
    }
    entry += 4;
    count--;
  } while (count != 0);
}
return 1;
}
