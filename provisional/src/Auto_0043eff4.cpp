// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_0x35eb28(void*);
void fn_0x35e910();
void fn_0x49bc3c(void*, void*);
void fn_0x46c1b4(uint32_t, uint8_t*);
extern "C" void* Auto_0043eff4(uint8_t* arg0) __asm__("Auto_0043eff4");
extern "C" void* Auto_0043eff4(uint8_t* arg0) {
uint8_t* self = arg0;
uint8_t stack[0x3c];
*(void**)(stack) = (void*)0;
fn_0x35eb28(stack + 8);
fn_0x35e910();
fn_0x49bc3c(stack + 0x18, stack + 8);
float vals[8];
for (uint32_t i = 0; i < 8; ++i) vals[i] = ((const float*)(stack + 0x18))[i];
for (uint32_t i = 0; i < 8; ++i) ((float*)(self + 0x2f8))[i] = vals[i];
for (uint8_t i = 0; i < 10; ++i) {
  uint8_t* e = self + (uint32_t)i * 24;
  e[0x208] = 0;
  *(uint32_t*)(e + 0x210) = 0;
  *(uint32_t*)(e + 0x218) = 0;
  *(uint32_t*)(e + 0x21c) = 0;
}
*(uint32_t*)(self + 0x30c0) = 0;
*(uint32_t*)(self + 0x30c4) = 0;
*(uint32_t*)(self + 0x30c8) = 0;
*(uint32_t*)(self + 0x30cc) = 0;
*(uint32_t*)(self + 0x30d0) = 0;
*(uint32_t*)(self + 0x30d4) = 0;
fn_0x46c1b4(*(uint16_t*)(self + 0), self + 0x208);
return (void*)(stack + 8);
}
