// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* func_0x554bc0(void*);
extern "C" void* Auto_001deb8c(void* arg0) __asm__("Auto_001deb8c");
extern "C" void* Auto_001deb8c(void* arg0) {
void* r6 = arg0;
void* r8 = *(void**)0x000DEC30;
*(void**)r6 = *(void**)0x000DEC2C;
if (*((uint8_t*)r8 + 5)) {
  void* o = (void*)((uint8_t*)r6 + 0x18);
  void* vt = *(void**)o;
  void (*fn8)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt + 8);
  fn8(o);
  void* end = *(void**)((uint8_t*)r6 + 0x10);
  void* node = *(void**)((uint8_t*)r6 + 0x8);
  void** head = (void**)((uint8_t*)r6 + 0x10);
  while (node != end) {
    void* vt2 = *(void**)node;
    void (*fn8n)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt2 + 8);
    fn8n(node);
    node = *(void**)((uint8_t*)node + 4);
    end = *head;
  }
  void* o2 = (void*)((uint8_t*)r6 + 0x18);
  void* vt3 = *(void**)o2;
  void (*fn12)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt3 + 0xc);
  fn12(o2);
}
*((uint8_t*)r8 + 5) = 0;
*(void**)((uint8_t*)r6 + 0x18) = *(void**)0x000DEC34;
*(void**)((uint8_t*)r6 + 0x1c) = *(void**)0x000DEC38;
void* res = func_0x554bc0((void*)((uint8_t*)r6 + 4));
return (void*)((uintptr_t)res - 4);
}
