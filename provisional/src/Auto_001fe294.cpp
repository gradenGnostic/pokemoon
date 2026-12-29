// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void func_0x2389c4(void*);
void* func_0x232050();
void func_0x242d9c(void*,uint32_t,uint32_t);
void* func_0x24310c(void*,void*);
void func_0x242d80(void*,uint32_t);
void func_0x230cbc(void*,int32_t);
void func_0x1e8150(void*,uint32_t);
void* func_0x4843bc(void*,uint32_t);
void* func_0x1a0ecc(void*,void*,void*);
void func_0x238b34(void*);
extern "C" void* Auto_001fe294(void* arg0, void* arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_001fe294");
extern "C" void* Auto_001fe294(void* arg0, void* arg1, int32_t arg2, uint32_t arg3) {
void* r5 = arg0;
void* r8 = arg1;
int32_t r7 = arg2;
uint32_t sb = arg3;
uint8_t local[0x44];
func_0x2389c4(local);
void* t = func_0x232050();
void* r4 = t ? *(void**)((uint8_t*)t + 0xc) : 0;
r4 = (void*)((uintptr_t)r4 + 0x50);
{
  void* vt = *(void**)r4;
  void (*fn)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt + 8);
  fn(r4);
}
func_0x242d9c(local, *(uint16_t*)((uint8_t*)r5 + 0x20), 1);
void* ok = func_0x24310c(local, r8);
if (!ok) {
  void* vt = *(void**)r4;
  void (*fn)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt + 0xc);
  fn(r4);
  func_0x238b34(local);
  return 0;
}
func_0x242d80(local, 0x33);
func_0x230cbc(local, r7);
if (r8) func_0x1e8150(r8, sb);
*(void**)(*(void**)0x001FE3F0 + 0xC8) = *(void**)0x001FE3EC;
if (*((uint8_t*)r5 + 0x34)) {
  void* p = func_0x4843bc(r5, 0x10);
  if (p) {
    void* vt = *(void**)r4;
    void (*fn)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt + 0xc);
    fn(r4);
    void* res = func_0x1a0ecc(r5, r8, local);
    func_0x238b34(local);
    return res;
  }
}
void* res = func_0x1a0ecc(r5, r8, local);
{
  void* vt = *(void**)r4;
  void (*fn)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt + 0xc);
  fn(r4);
}
func_0x238b34(local);
return res;
}
