// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003c5218(void* arg0, uint32_t arg1) __asm__("Auto_003c5218");
extern "C" void Auto_003c5218(void* arg0, uint32_t arg1) {
void* vtable = *(void**)arg0;
uint32_t (*alloc)(void*, uint32_t) = *(uint32_t (**)(void*, uint32_t))vtable;
void* obj = (void*)(uintptr_t)alloc(arg0, 0x24);
if (obj) {
  *(uint32_t*)((uintptr_t)obj + 0x14) = (uint32_t)-1;
  uint32_t* p = (uint32_t*)((uintptr_t)obj + 4);
  p[0] = 1;
  p[1] = 0xc;
  p[2] = (uint32_t)(uintptr_t)arg0;
  p[3] = arg1;
  *(uint32_t*)obj = *(const uint32_t*)(uintptr_t)0x003C5264;
}
}
