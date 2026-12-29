// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00358090(void*);
void FUN_0030181c(void*);
void FUN_00357cd8(void*);
extern "C" void Auto_0045f148(void* arg0, int32_t arg1) __asm__("Auto_0045f148");
extern "C" void Auto_0045f148(void* arg0, int32_t arg1) {
void* r5 = arg0;
void* r0 = *(void**)((uint8_t*)r5 + 0x18);
(void)r0;
void* sentinel = *(void**)((uint8_t*)r5 + 0x1c);
void* r4 = (void*)0;
if (sentinel != (void*)0) r4 = *(void**)((uint8_t*)sentinel + 4);
while (sentinel != (void*)0 && r4 != sentinel) {
  void* node8 = *(void**)((uint8_t*)r4 + 8);
  if (node8 != (void*)0) {
    void* r0v = *(void**)((uint8_t*)node8 + 0xc);
    if (r0v != (void*)0) FUN_00358090(r0v);
  }
  if (node8 != (void*)0) {
    FUN_0030181c(node8);
    *(void**)((uint8_t*)r4 + 8) = (void*)0;
  }
  r4 = *(void**)((uint8_t*)r4 + 4);
  sentinel = *(void**)((uint8_t*)r5 + 0x1c);
}
void* r0v = *(void**)((uint8_t*)r5 + 0x20);
if (r0v != (void*)0) {
  FUN_00357cd8(r0v);
  *(void**)((uint8_t*)r5 + 0x20) = (void*)0;
}
r0v = *(void**)((uint8_t*)r5 + 0x1c);
if (r0v != (void*)0) {
  FUN_0030181c(r0v);
  *(void**)((uint8_t*)r5 + 0x1c) = (void*)0;
}
*(void**)((uint8_t*)r5 + 0x24) = (void*)0;
*(void**)((uint8_t*)r5 + 0x28) = (void*)0;
*(void**)((uint8_t*)r5 + 0x2c) = (void*)0;
r0v = *(void**)((uint8_t*)r5 + 0xc);
if (r0v != (void*)0) {
  FUN_00357cd8(r0v);
  *(void**)((uint8_t*)r5 + 0xc) = (void*)0;
}
r0v = *(void**)((uint8_t*)r5 + 8);
if (r0v != (void*)0) {
  FUN_0030181c(r0v);
  *(void**)((uint8_t*)r5 + 8) = (void*)0;
}
*(void**)((uint8_t*)r5 + 0x10) = (void*)0;
*(void**)((uint8_t*)r5 + 0x14) = (void*)0;
*(void**)((uint8_t*)r5 + 0x18) = (void*)0;
}
