// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002feaa8(void*);
extern "C" uint32_t* Auto_001ba02c(uint32_t* arg0) __asm__("Auto_001ba02c");
extern "C" uint32_t* Auto_001ba02c(uint32_t* arg0) {
void* obj = *(void**)arg0;
if (obj != 0) {
  void* ctrl = (uint8_t*)obj - 4;
  if (ctrl != 0) {
    ctrl = (uint8_t*)ctrl - 8;
    void* deleter = *(void**)ctrl;
    if (deleter != 0) {
      ((void(*)(void*))deleter)(ctrl);
    } else {
      FUN_002feaa8(ctrl);
    }
  }
}
return arg0;
}
