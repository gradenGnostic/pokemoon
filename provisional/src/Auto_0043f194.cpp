// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_0x2fe954(void*, uint32_t);
void fn_0x35eb28(void*);
void fn_0x35e910();
void fn_0x49bc3c(void*, void*);
void fn_0x46c1b4(uint32_t, uint8_t*);
void* fn_0x3e9f7c(void*);
void fn_0x43eeb0(void*);
void* fn_0x105500(uint32_t, void*);
uint32_t fn_0x3bfb9c(uint32_t);
void* fn_0x356304(void*, uint32_t, uint32_t, void*, uint32_t);
void fn_0x354664(void*, uint32_t, void*);
void fn_0x355f6c(void*, uint32_t, void*);
void fn_0x49a7f4(void*, void*, uint32_t);
void fn_0x354704(void*);
extern "C" void Auto_0043f194(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_0043f194");
extern "C" void Auto_0043f194(uint8_t* arg0, uint8_t* arg1) {
uint8_t* self = arg0;
uint8_t stack[0x30];
fn_0x2fe954(self + 8, 0);
*(uint16_t*)(self + 0) = 1;
fn_0x35eb28(stack + 0x28);
fn_0x35e910();
fn_0x49bc3c(stack, stack + 0x28);
float vals[8];
for (uint32_t i = 0; i < 8; ++i) vals[i] = ((const float*)stack)[i];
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
*(void**)(stack + 0x20) = (void*)0;
void* obj = fn_0x3e9f7c(stack + 0x28);
*(void**)(self + 0x20) = obj;
fn_0x43eeb0(self);
obj = fn_0x105500(0x30, arg1);
if (obj) {
  uint32_t rnd = fn_0x3bfb9c(0xa);
  obj = fn_0x356304(obj, rnd, 0x2f, arg1, 0);
}
fn_0x354664(stack + 8, 0x100, arg1);
fn_0x355f6c(obj, 0, stack + 8);
fn_0x49a7f4(stack + 8, self + 0x518, 0x15);
fn_0x355f6c(obj, 1, stack + 8);
fn_0x49a7f4(stack + 8, self + 0x308c, 0x0d);
fn_0x355f6c(obj, 2, stack + 8);
fn_0x49a7f4(stack + 8, self + 0x30a6, 0x0d);
if (obj) {
  void** vt = *(void***)obj;
  ((void(*)(void*))vt[1])(obj);
}
fn_0x354704(stack + 8);
}
