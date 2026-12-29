// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void*);
extern "C" void Auto_001aef3c(void* arg0, uint32_t* arg1) __asm__("Auto_001aef3c");
extern "C" void Auto_001aef3c(void* arg0, uint32_t* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint32_t* p = (uint32_t*)arg1;
void* r = FUN_00232050(arg0);
uint8_t* obj = 0;
if (r != 0) {
  obj = *(uint8_t**)((uint8_t*)r + 0x0C);
}
{
  uint8_t* vobj = obj + 0x50;
  void** vt = *(void***)vobj;
  ((void (**)(void*))vt)[2]((void*)vobj);
}
{
  uint8_t* head = *(uint8_t**)(self + 0x30);
  uint8_t* node = *(uint8_t**)(head + 8);
  while (node != head) {
    uint8_t* rec = *(uint8_t**)(node + 0x18);
    uint8_t* ts = *(uint8_t**)(rec + 0x118);
    uint32_t curLo = *(uint32_t*)(ts + 0x10);
    uint32_t curHi = *(uint32_t*)(ts + 0x14);
    if ((curLo != 0) || (curHi != 0)) {
      uint32_t newLo = p[0];
      uint32_t newHi = p[1];
      if ((newHi < curHi) || ((newHi == curHi) && (newLo < curLo))) {
        *(uint32_t*)(ts + 0x10) = newLo;
        *(uint32_t*)(ts + 0x14) = newHi;
      }
    }
    {
      uint8_t* right = *(uint8_t**)(node + 0x0C);
      if (right != 0) {
        node = right;
        while (*(uint8_t**)(node + 8) != 0) {
          node = *(uint8_t**)(node + 8);
        }
      } else {
        uint8_t* parent = *(uint8_t**)(node + 4);
        while (node == *(uint8_t**)(parent + 0x0C)) {
          node = parent;
          parent = *(uint8_t**)(parent + 4);
        }
        if (*(uint8_t**)(node + 0x0C) != parent) {
          node = parent;
        }
      }
    }
  }
}
{
  void** vt = *(void***)obj;
  ((void (**)(void*))vt)[3]((void*)obj);
}
}
