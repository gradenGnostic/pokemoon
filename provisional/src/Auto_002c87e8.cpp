// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002c87e8(void* arg0) __asm__("_ZN3App4Tool10ItemEffect5StartEv");
extern "C" void Auto_002c87e8(void* arg0) {
void* self = arg0;
void* pC = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0xc);
void* r = reinterpret_cast<void*(*)(void*, uint32_t)>(uintptr_t(0x0048e764))(pC, 0);
void* p4 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x4);
uint8_t b8 = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0x8);
reinterpret_cast<void(*)(void*, uint8_t, void*, uint32_t)>(uintptr_t(0x003096f4))(p4, b8, r, 0);
reinterpret_cast<void(*)(void*)>(uintptr_t(0x00305a3c))(pC);
uint32_t* sl = reinterpret_cast<uint32_t*>(*reinterpret_cast<uintptr_t*>(uintptr_t(0x002C89E8)));
uint8_t* r8 = reinterpret_cast<uint8_t*>(*reinterpret_cast<uintptr_t*>(uintptr_t(0x002C89F4)));
float s18 = *reinterpret_cast<float*>(uintptr_t(0x002C89EC));
float s16 = *reinterpret_cast<float*>(uintptr_t(0x002C89F0));
uint16_t sb = 0;
for (uint32_t i = 0; i < 2; ++i) {
 uint8_t* item = reinterpret_cast<uint8_t*>(self) + i * 24;
 void* itemPtr = *reinterpret_cast<void**>(item + 0x14);
 if (itemPtr != 0) {
  void* a = reinterpret_cast<void*(*)(void*, uint32_t)>(uintptr_t(0x0048e720))(pC, i);
  uint32_t* a0 = reinterpret_cast<uint32_t*>(a);
  bool ok = (a != 0) && (a0 != 0) && (*a0 != 0);
  if (ok) {
   uint32_t r2v = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(a) + 4);
   void* r1ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(*a0));
   uint32_t r1val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r1ptr) + 0xc);
   if (r2v == r1val) {
    void* r7 = reinterpret_cast<void*(*)(void*)>(uintptr_t(0x0035de7c))(a);
    if (r7 != 0) {
     uint32_t flag = *sl;
     if ((flag & 1u) == 0u) {
      uintptr_t r0v = *reinterpret_cast<uintptr_t*>(uintptr_t(0x002C89E8));
      uint32_t ret = reinterpret_cast<uint32_t(*)(void*)>(uintptr_t(0x00302988))(reinterpret_cast<void*>(r0v));
      if (ret != 0) {
       float* farr = reinterpret_cast<float*>(*reinterpret_cast<uintptr_t*>(uintptr_t(0x002C89F8)));
       farr[0]=s18; farr[1]=s16; farr[2]=s16; farr[3]=s16; farr[4]=s16; farr[5]=s18; farr[6]=s16; farr[7]=s16; farr[8]=s16; farr[9]=s16; farr[10]=s18; farr[11]=s16;
      }
     }
     float* farr2 = reinterpret_cast<float*>(*reinterpret_cast<uintptr_t*>(uintptr_t(0x002C89F8)));
     uint8_t* fp = reinterpret_cast<uint8_t*>(r7) + 0x1a0;
     reinterpret_cast<void(*)(void*, void*)>(uintptr_t(0x00109038))(fp, farr2);
     float s19 = *reinterpret_cast<float*>(item + 0x1c);
     float s20 = *reinterpret_cast<float*>(item + 0x20);
     float s17 = *reinterpret_cast<float*>(item + 0x24);
     *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r7) + 0x1a4) = 0;
     *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r7) + 0x1a0) = 0x3f800000u;
     uint8_t* r3 = reinterpret_cast<uint8_t*>(r7) + 0x1b0;
     *reinterpret_cast<uint32_t*>(r3 + 0) = 0;
     *reinterpret_cast<uint32_t*>(r3 + 4) = 0x3f800000u;
     *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r7) + 0x1a8) = 0;
     *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(r7) + 0x1ac) = s19;
     *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r7) + 0x1b8) = 0;
     *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(r7) + 0x1bc) = s20;
     *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r7) + 0x1c0) = 0;
     uint8_t* r3b = reinterpret_cast<uint8_t*>(r7) + 0x1c4;
     *reinterpret_cast<uint32_t*>(r3b + 0) = 0;
     *reinterpret_cast<uint32_t*>(r3b + 4) = 0x3f800000u;
     *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(r7) + 0x1cc) = s17;
     for (int32_t k = 0; k < 8; ++k) reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(r7) + 0x1d0)[k] = reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(r7) + 0x1a0)[k];
     uint32_t* src = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r7) + 0x1c0);
     uint32_t* dst = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r7) + 0x1f0);
     for (int32_t k = 0; k < 3; ++k) dst[k] = src[k];
     *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(r7) + 0x1fc) = s17;
     float t0 = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(r7) + 0x20c) * *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(r7) + 0x200);
     *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(r7) + 0x21c) = t0;
     float t1 = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(r7) + 0x210) * *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(r7) + 0x204);
     *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(r7) + 0x220) = t1;
    }
   }
  }
  uint8_t idx = *reinterpret_cast<uint8_t*>(item + 0x10);
  uint32_t val = *reinterpret_cast<uint32_t*>(r8 + (uintptr_t)idx * 12 + 4);
  if (val != 0xFFFFFFFFu) {
   reinterpret_cast<void(*)(uint32_t, uint32_t, int32_t, uint32_t)>(uintptr_t(0x003ae7a8))(val, 0, -1, 0);
  }
  uint16_t h = *reinterpret_cast<uint16_t*>(item + 0x18);
  *reinterpret_cast<uint16_t*>(item + 0x1a) = sb;
  h |= 0x8000u;
  *reinterpret_cast<uint16_t*>(item + 0x18) = h;
 }
}
}
