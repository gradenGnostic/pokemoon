// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void);
int FUN_001e12d4(void* arg0, void* arg1);
void* FUN_00240c90(void* arg0, void* arg1);
void FUN_002232e8(void* arg0, void* arg1);
extern uint32_t DAT_00223460;
extern "C" void Auto_002233dc(void* arg0, void* arg1) __asm__("Auto_002233dc");
extern "C" void Auto_002233dc(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
void* ctx = FUN_00232050();
if (FUN_001e12d4(*(void**)((uint8_t*)ctx + 0x10), *(void**)(self + 0x6C)) != 0) {
  *(uint32_t*)((uint8_t*)arg1 + 8) = *(uint32_t*)(self + 0x84);
  uint8_t* begin = *(uint8_t**)(self + 0x144);
  uint8_t* end = *(uint8_t**)(self + 0x148);
  if (begin != end) {
    void (*fn)(void*, void*, uint32_t) = *(void (**)(void*, void*, uint32_t))(*(uint8_t**)arg1 + 0x58);
    fn(arg1, begin, (uint32_t)(end - begin));
    return;
  }
  return;
}
uint32_t lit = DAT_00223460;
uint8_t tmp[16];
void* r = FUN_00240c90(tmp, &lit);
FUN_002232e8(self, r);
}
