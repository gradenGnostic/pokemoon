// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00324a74(void* arg0, void* arg1);
extern "C" void Auto_003a2774(void* arg0) __asm__("Auto_003a2774");
extern "C" void Auto_003a2774(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t i = 0;
do {
  uint8_t* obj = *(uint8_t**)(self + i * 4 + 0x0c);
  if (*(uint32_t*)(obj + 0xc0) != 0 && *(uint32_t*)(obj + 0xbc) != 0) {
    ((void (*)(uint8_t*, uint8_t*))*(uintptr_t*)(*(uintptr_t*)obj + 0x50))(obj, self + 0x1a8);
    uint32_t j = 0;
    do {
      uint8_t* obj2 = *(uint8_t**)(self + i * 4 + 0x0c);
      uint8_t* elem = *(uint8_t**)(obj2 + j * 4 + 0x464);
      if (elem != 0 && *(uint32_t*)(elem + 0x88) != 0) {
        uint8_t* f8 = *(uint8_t**)(obj2 + 0xf8);
        uint8_t* a0 = *(uint8_t**)(elem + 0xa0);
        void* ret = ((void* (*)(uint8_t*))*(uintptr_t*)(*(uintptr_t*)f8 + 0x18))(f8);
        ((void (*)(uint8_t*, void*))*(uintptr_t*)(*(uintptr_t*)a0 + 0x14))(a0, ret);
      }
      j++;
    } while (j < 2);
  }
  i++;
} while (i < 0x20);
uint32_t k = 0;
do {
  uint8_t* o = *(uint8_t**)(self + k * 4 + 0x8c);
  if (*(uint32_t*)(o + 0x88) != 0 && *(uint32_t*)(o + 0x90) > 1) {
    uint8_t* o2 = *(uint8_t**)(self + (k & 0xff) * 4 + 0x8c);
    if (*(uint32_t*)(o2 + 0x88) != 0) {
      FUN_00324a74(*(void**)(self + 8), o2);
      ((void (*)(uint8_t*))*(uintptr_t*)(*(uintptr_t*)o2 + 0x1c))(o2);
    }
  }
  k++;
} while (k < 0xa);
}
