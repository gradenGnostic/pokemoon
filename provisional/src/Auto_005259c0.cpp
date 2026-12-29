// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_005259c0(void* arg0) __asm__("Auto_005259c0");
extern "C" uint32_t Auto_005259c0(void* arg0) {
struct Walker {
  void run(uint8_t* p) const {
    uint8_t* child = *reinterpret_cast<uint8_t**>(p + 0x30);
    if (child != 0) {
      run(child);
    }
    *reinterpret_cast<uint32_t*>(p + 0x18) = 0;
    p[0x26] = static_cast<uint8_t>(p[0x26] | 0x10);
    uint8_t* sib = *reinterpret_cast<uint8_t**>(p + 0x2c);
    while (sib != 0) {
      *reinterpret_cast<uint32_t*>(sib + 0x18) = 0;
      sib[0x26] = static_cast<uint8_t>(sib[0x26] | 0x10);
      uint8_t* sibChild = *reinterpret_cast<uint8_t**>(sib + 0x30);
      if (sibChild != 0) {
        run(sibChild);
      }
      sib = *reinterpret_cast<uint8_t**>(sib + 0x2c);
    }
  }
};
Walker().run(static_cast<uint8_t*>(arg0));
return 0;
}
