// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0040dd74(void* arg0) __asm__("Auto_0040dd74");
extern "C" void Auto_0040dd74(void* arg0) {
uint8_t* self = static_cast<uint8_t*>(arg0);
uint8_t state = self[0xdf];
switch (state) {
case 0: {
  self[0xdc] = 1;
  uintptr_t cbAddr = *reinterpret_cast<uintptr_t*>(self + 0x110);
  if (cbAddr != 0) {
    uint32_t e4 = *reinterpret_cast<uint32_t*>(self + 0xe4);
    if (e4 != 0) {
      self[0xdf] = 1;
    } else {
      uint8_t counter = self[0xe1];
      if (counter != 0) {
        --counter;
        self[0xe1] = counter;
        if (counter != 0) {
          break;
        }
      }
      int (*cb)(int) = reinterpret_cast<int (*)(int)>(cbAddr);
      int res = cb(0x80);
      if (res == 0) {
        self[0xdf] = 1;
      }
    }
  }
  break;
}
case 1:
  self[0xdc] = 2;
  self[0xdf] = 2;
  break;
case 2:
  self[0xdc] = 3;
  self[0xdf] = 3;
  break;
case 3:
  self[0xdc] = 2;
  self[0xdf] = 4;
  break;
case 4:
  self[0xdc] = 2;
  self[0xdf] = 5;
  break;
case 5: {
  self[0xdc] = 1;
  uint32_t e4 = *reinterpret_cast<uint32_t*>(self + 0xe4);
  bool runTail = (e4 != 0);
  bool success = false;
  if (e4 == 0) {
    uintptr_t cbAddr = *reinterpret_cast<uintptr_t*>(self + 0x110);
    int (*cb)(int) = reinterpret_cast<int (*)(int)>(cbAddr);
    int res = cb(3);
    if (res == 0) {
      *reinterpret_cast<uint32_t*>(self + 0xe4) = 1;
      e4 = 1;
      success = true;
      runTail = true;
    }
  }
  if (runTail) {
    if (success) {
      self[0xe1] = 0x3c;
    }
    uint8_t timer = self[0xe1];
    if (timer != 0) {
      --timer;
      self[0xe1] = timer;
    } else {
      *reinterpret_cast<uint32_t*>(self + 0xe4) = 0;
      self[0xdf] = 6;
    }
  }
  break;
}
default:
  break;
}
}
