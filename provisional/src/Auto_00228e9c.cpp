// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_0x2389c4(void*);
void* fn_0x232050(void);
void fn_0x242d9c(void*, uint32_t, uint32_t);
uint32_t fn_0x24310c(void*, void*);
void fn_0x242d80(void*, uint32_t);
void fn_0x18f6e8(void*, int32_t);
uint32_t fn_0x4843bc(void*, uint32_t);
void* fn_0x1a0ecc(void*, void*, void*);
void fn_0x238b34(void*);
extern "C" void* Auto_00228e9c(void* arg0, uint32_t* arg1, int32_t arg2, int32_t arg3, int32_t arg4) __asm__("Auto_00228e9c");
extern "C" void* Auto_00228e9c(void* arg0, uint32_t* arg1, int32_t arg2, int32_t arg3, int32_t arg4) {
uint8_t local[0x40];
fn_0x2389c4(local);
void* p = fn_0x232050();
void* r4 = p ? (void*)((uint8_t*)*(void**)((uint8_t*)p + 0xc) + 0x50) : (void*)0x50;
{
  void** vt = (void**)*(void**)r4;
  ((void(*)(void*))vt[2])(r4);
}
fn_0x242d9c(local, *(uint16_t*)((uint8_t*)arg0 + 0x20), 1u);
if (!fn_0x24310c(local, (void*)arg1)) {
  void** vt = (void**)*(void**)r4;
  ((void(*)(void*))vt[3])(r4);
  fn_0x238b34(local);
  return 0;
}
fn_0x242d80(local, 0x18u);
fn_0x18f6e8(local, arg2);
fn_0x18f6e8(local, arg3);
fn_0x18f6e8(local, arg4);
*(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)(uintptr_t)0x00228ffcu + 0x5c) = *(uint32_t*)(uintptr_t)0x00228ff8u;
if (*(uint8_t*)((uint8_t*)arg0 + 0x34) && fn_0x4843bc(arg0, 0x10u)) {
  void** vt = (void**)*(void**)r4;
  ((void(*)(void*))vt[3])(r4);
  void* res = fn_0x1a0ecc(arg0, (void*)arg1, local);
  fn_0x238b34(local);
  return res;
}
void* res = fn_0x1a0ecc(arg0, (void*)arg1, local);
{
  void** vt = (void**)*(void**)r4;
  ((void(*)(void*))vt[3])(r4);
}
fn_0x238b34(local);
return res;
}
