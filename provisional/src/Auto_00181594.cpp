// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00181594(void* arg0) __asm__("Auto_00181594");
extern "C" void Auto_00181594(void* arg0) {
void* cur = *reinterpret_cast<void**>((uint8_t*)arg0 + 8);
while (cur != *reinterpret_cast<void**>((uint8_t*)arg0 + 0x10)) {
  uint8_t spbuf[12];
  *reinterpret_cast<void**>(spbuf) = cur;
  void** vtbl = *reinterpret_cast<void***>(arg0);
  reinterpret_cast<void(*)(void*, void*, void*)>(*reinterpret_cast<void**>((uint8_t*)vtbl + 0x14))((void*)(spbuf + 4), arg0, spbuf);
  cur = *reinterpret_cast<void**>(spbuf + 4);
}
}
