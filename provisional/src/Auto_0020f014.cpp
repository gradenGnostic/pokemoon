// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00242098(void*);
void* FUN_0047b61c(void*);
void FUN_0020e460(void*, void*);
void FUN_001b9e24(void*, void*);
extern "C" void Auto_0020f014(void* arg0) __asm__("Auto_0020f014");
extern "C" void Auto_0020f014(void* arg0) {
void* p = *reinterpret_cast<void**>((uint8_t*)arg0 + 0x30c);
if (p) {
 int32_t* rc = reinterpret_cast<int32_t*>((uint8_t*)p + 4);
 if (--(*rc) == 0) {
  if (!*((uint8_t*)p + 8)) {
   *((uint8_t*)p + 8) = 1;
   void** vt = *reinterpret_cast<void***>(p);
   reinterpret_cast<void(*)(void*)>(vt[1])(p);
  }
 }
 *reinterpret_cast<void**>((uint8_t*)arg0 + 0x30c) = 0;
}
uint8_t state = *reinterpret_cast<uint8_t*>((uint8_t*)arg0 + 0x98);
if (state == 2) {
 void* a = *reinterpret_cast<void**>((uint8_t*)arg0 + 0x198);
 void* old = *reinterpret_cast<void**>((uint8_t*)arg0 + 0x314);
 void* b = *reinterpret_cast<void**>((uint8_t*)a + 0x78);
 *reinterpret_cast<void**>((uint8_t*)b + 0x2c) = old;
 void* x = FUN_0047b61c(a);
 void** vt = *reinterpret_cast<void***>(x);
 void* y = *reinterpret_cast<void**>((uint8_t*)a + 0x78);
 reinterpret_cast<void(*)(void*, void*)>(*reinterpret_cast<void**>((uint8_t*)vt + 0xc))(x, y);
 uint8_t frame[0x14];
 void* r3base = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x0020F110));
 uint32_t ipval = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x0020F118));
 uint32_t r0val = 0x0020F114;
 uint32_t w2 = *reinterpret_cast<uint32_t*>(r3base);
 uint32_t w3 = *reinterpret_cast<uint32_t*>((uint8_t*)r3base + 4);
 *reinterpret_cast<uint32_t*>(frame + 0xc) = r0val;
 *reinterpret_cast<uint32_t*>(frame) = ipval;
 *reinterpret_cast<uint32_t*>(frame + 4) = w2;
 *reinterpret_cast<uint32_t*>(frame + 8) = w3;
 FUN_001b9e24(arg0, frame);
} else {
 void* t = *reinterpret_cast<void**>((uint8_t*)arg0 + 0x314);
 if (t) {
  FUN_00242098(t);
  *reinterpret_cast<void**>((uint8_t*)arg0 + 0x314) = 0;
 }
 uint8_t frame[0x14];
 uint32_t w0 = *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0xc0);
 uint32_t w1 = *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0xc4);
 uint32_t w2 = *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0xc8);
 *reinterpret_cast<uint32_t*>(frame) = w0;
 *reinterpret_cast<uint32_t*>(frame + 4) = w1;
 *reinterpret_cast<uint32_t*>(frame + 8) = w2;
 FUN_0020e460(arg0, frame);
}
}
