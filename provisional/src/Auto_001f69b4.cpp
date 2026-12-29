// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001b6b4c(void*);
void FUN_00525150(uint32_t, uint32_t);
void FUN_00525154(void);
void FUN_00221794(void*, uint32_t);
void FUN_002215f8(void*);
extern uint8_t* DAT_001f6aa8;
extern uint32_t DAT_001f6aac;
extern uint32_t DAT_001f6ab0;
extern "C" void Auto_001f69b4(void* arg0) __asm__("Auto_001f69b4");
extern "C" void Auto_001f69b4(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* g = DAT_001f6aa8;
if (*(uint8_t*)(g + 6) != 0) {
  FUN_001b6b4c(*(void**)(self + 8));
}
while (*(uint8_t*)(self + 4) == 0) {
  uint8_t* begin = *(uint8_t**)(self + 0x38);
  uint8_t* end = *(uint8_t**)(self + 0x3c);
  uint32_t diff = (uint32_t)(end - begin);
  if (((int32_t)diff >> 3) == 0) {
    FUN_00525150(DAT_001f6aac, 0u);
  } else {
    uint32_t gv = *(uint32_t*)(g + 0xb8);
    if (gv == 0) {
      FUN_00525154();
    } else {
      uint64_t prod = (uint64_t)gv * (uint64_t)DAT_001f6ab0;
      FUN_00525150((uint32_t)prod, (uint32_t)(prod >> 32));
    }
    {
      uint8_t* obj = self + 0x0c;
      void** vt = *(void***)(obj);
      ((void (*)(void*))vt[2])(obj);
      {
        uint8_t* it = *(uint8_t**)(self + 0x38);
        while (it != *(uint8_t**)(self + 0x3c)) {
          void* item = *(void**)(it + 4);
          FUN_00221794(item, 1u);
          FUN_002215f8(item);
          it += 8;
        }
      }
      vt = *(void***)(obj);
      ((void (*)(void*))vt[3])(obj);
    }
  }
}
return;
}
