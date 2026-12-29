// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x358200(void*);
extern "C" void Auto_004217b0(void* arg0) __asm__("Auto_004217b0");
extern "C" void Auto_004217b0(void* arg0) {
void* o30 = *(void**)((uint8_t*)arg0 + 0x30);
if (o30 != 0) {
  void** vt = *(void***)o30;
  void (*fn)(void*) = *(void (**)(void*))((uint8_t*)vt + 4);
  fn(o30);
  *(void**)((uint8_t*)arg0 + 0x30) = 0;
}
FUN_0x358200(*(void**)((uint8_t*)arg0 + 0x24));
void* o3c = *(void**)((uint8_t*)arg0 + 0x3c);
if (o3c != 0) {
  void** vt = *(void***)o3c;
  void (*fn)(void*) = *(void (**)(void*))((uint8_t*)vt + 8);
  fn(o3c);
  *(void**)((uint8_t*)arg0 + 0x3c) = 0;
}
void* o38 = *(void**)((uint8_t*)arg0 + 0x38);
if (o38 != 0) {
  void** vt = *(void***)o38;
  void (*fn)(void*) = *(void (**)(void*))((uint8_t*)vt + 8);
  fn(o38);
  *(void**)((uint8_t*)arg0 + 0x38) = 0;
}
}
