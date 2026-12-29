// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0034a3b8(void*, int32_t, int32_t);
void FUN_0034a3ac(void*, int32_t);
void FUN_00349b44(void*);
void FUN_00349c9c(void*, int32_t, int32_t, void*, void*);
void* FUN_00100050(void*, void*, uint32_t, uint32_t);
void FUN_00359b68(void*);
void FUN_00349c10(void*, int32_t, int32_t);
extern void* PTR_0041BB28;
extern void* PTR_0041BB34;
extern int32_t* PTR_0041BB38;
extern const float FLOAT_0041BB2C;
extern const float FLOAT_0041BB30;
extern const float FLOAT_0041BD6C;
extern "C" void Auto_0041b750(int32_t arg0, int32_t arg1) __asm__("Auto_0041b750");
extern "C" void Auto_0041b750(int32_t arg0, int32_t arg1) {
uint8_t* a0 = (uint8_t*)(uintptr_t)arg0;
uint8_t* a1 = (uint8_t*)(uintptr_t)arg1;
void* G = PTR_0041BB28;
FUN_0034a3b8(G, 0, *(int32_t*)(a1 + 0x70));
FUN_0034a3ac(G, 0);
*(int32_t*)((uint8_t*)G + 0xc) = 1;
FUN_00349b44(G);
void* P = *(void**)((uint8_t*)G + 0x14);
uint8_t* r8 = (uint8_t*)P + 8;
void* r4v = *(void**)(r8 + 0);
void* slv = *(void**)(r8 + 4);
FUN_00349c9c(G, 0, 0, r4v, slv);

uint8_t frame[0x184];
*(uint16_t*)(frame + 0xb8) = 0;
*(int32_t*)(frame + 0xbc) = -1;
*(uint32_t*)(frame + 0x0) = 0;
*(uint32_t*)(frame + 0x4) = 0;
*(uint32_t*)(frame + 0x8) = 0;
*(uint32_t*)(frame + 0xc) = 0;
*(uint32_t*)(frame + 0x10) = 0;
*(uint32_t*)(frame + 0x34) = 0;
*(uint32_t*)(frame + 0xcc) = 0;
*(uint8_t*)(frame + 0xd0) = 0;
*(uint32_t*)(frame + 0xc0) = 0;
*(uint32_t*)(frame + 0xc4) = 0;
*(uint32_t*)(frame + 0xc8) = 0;

{
  uint32_t r2l = 0, r1l = 0;
  do {
    uint8_t* r4p = frame + r2l * 4;
    r2l += 1;
    r1l += 2;
    uint8_t* r6p = frame + r2l * 4;
    *(float*)(r4p + 0x14) = FLOAT_0041BB2C;
    r2l += 1;
    *(float*)(r6p + 0x14) = FLOAT_0041BB2C;
  } while (r1l < 8);
}
{
  uint32_t r1l = 0, r2l = 0;
  do {
    *(uint32_t*)(frame + r1l * 4 + 0x38) = 0;
    r1l += 1;
    r2l += 2;
    *(uint32_t*)(frame + r1l * 4 + 0x38) = 0;
    r1l += 1;
  } while (r2l < 0x20);
}
{
  void* dest = (void*)(frame + 0x108);
  void* src = PTR_0041BB34;
  dest = FUN_00100050(dest, src, 0x10u, 3u);
  (void)dest;
  float* f0 = (float*)(frame + 0x108);
  f0[0] = FLOAT_0041BB30;
  f0[1] = FLOAT_0041BB2C;
  *(float*)(frame + 0x108 + 8) = FLOAT_0041BB2C;
  *(float*)(frame + 0x108 + 0xc) = FLOAT_0041BB2C;
  *(float*)(frame + 0x108 + 0x10) = FLOAT_0041BB2C;
  float* f1 = (float*)(frame + 0x108 + 0x14);
  f1[0] = FLOAT_0041BB30;
  f1[1] = FLOAT_0041BB2C;
  *(float*)(frame + 0x108 + 0x1c) = FLOAT_0041BB2C;
  float* f2 = (float*)(frame + 0x108 + 0x20);
  f2[0] = FLOAT_0041BB2C;
  f2[1] = FLOAT_0041BB2C;
  float* f3 = (float*)(frame + 0x108 + 0x28);
  f3[0] = FLOAT_0041BB30;
  f3[1] = FLOAT_0041BB2C;
}
FUN_00359b68((void*)(frame + 0x138));
*(void**)(frame + 0) = (void*)(frame + 0x138);
*(void**)(frame + 4) = (void*)(frame + 0x108);
*(void**)(frame + 8) = (void*)(frame + 0x108);

if (*(int32_t*)(a0 + 0x1c)) {
  void* A = *(void**)(a0 + 0x14);
  void* r7 = *(void**)((uint8_t*)A + 0x10c);
  for (int i = 0; i < 3; ++i) {
    void* r6 = *(void**)((uint8_t*)A + 0xe8);
    void* base = (void*)((uint8_t*)r6 + i * 128 + 0x4c);
    if (base != 0 && *(void**)(a0 + 0x4)) {
      void* r2 = *(void**)(a0 + 0x4);
      uint32_t u1 = *(uint32_t*)(r8 + 8);
      void* r3 = *(void**)((uint8_t*)r2 + 0x28);
      uint32_t u0;
      if (r3) u0 = *(uint32_t*)((uint8_t*)r3 + 0x24);
      else u0 = *(uint32_t*)((uint8_t*)r2 + 0x18);
      *(float*)((uint8_t*)base + 0x5c) = (float)u1 / (float)u0;
    }
    *(void**)((uint8_t*)r7 + i * 4 + 0x2c) = *(void**)(a0 + 0x4);
  }
  void** vt = *(void***)r7;
  ((void(*)(void*, void*))vt[2])(r7, frame);
}

if (*(int32_t*)(a0 + 0x20) && *(void**)(a0 + 0x8)) {
  void* A2 = *(void**)(a0 + 0x18);
  void* baseArray = *(void**)((uint8_t*)A2 + 0x10c);
  void* found[2] = {0, 0};
  for (int sbi = 0; sbi < 2; ++sbi) {
    int32_t* ids = PTR_0041BB38;
    int32_t id = ids[sbi];
    for (int i = 0; i < 2; ++i) {
      void* element = (void*)((uint8_t*)baseArray + i * 160);
      void* arr = *(void**)((uint8_t*)element + 0x48);
      void* obj = *(void**)((uint8_t*)arr + 0x28);
      void** vt = *(void***)obj;
      int32_t (*method)(void*) = (int32_t(*)(void*))vt[5];
      if (method(obj) == id) {
        found[sbi] = element;
        break;
      }
    }
  }
  for (int sbi = 0; sbi < 2; ++sbi) {
    void* r7 = found[sbi];
    void* r6 = *(void**)((uint8_t*)r7 + 0x48);
    for (int i = 0; i < 3; ++i) {
      void* base = (void*)((uint8_t*)r6 + i * 128 + 0x4c);
      if (base) {
        void* r2 = *(void**)(a0 + 0x8);
        uint32_t uP16 = *(uint32_t*)(r8 + 8);
        uint32_t uP20 = *(uint32_t*)(r8 + 12);
        void* r3 = *(void**)((uint8_t*)r2 + 0x28);
        uint32_t uDenH, uDenW;
        if (r3) {
          uDenH = *(uint32_t*)((uint8_t*)r3 + 0x24);
          uDenW = *(uint32_t*)((uint8_t*)r3 + 0x20);
        } else {
          uDenH = *(uint32_t*)((uint8_t*)r2 + 0x18);
          uDenW = *(uint32_t*)((uint8_t*)r2 + 0x14);
        }
        float fP16 = (float)uP16;
        float fP20 = (float)uP20;
        float fDenW = (float)uDenW;
        float fDenH = (float)uDenH;
        float s3 = fP20 / fDenW;
        float s2 = fP16 / fDenH;
        *(float*)((uint8_t*)base + 0x5c) = s2;
        *(float*)((uint8_t*)base + 0x58) = s3;
        *(float*)((uint8_t*)base + 0x64) = FLOAT_0041BB2C;
        *(float*)((uint8_t*)base + 0x68) = FLOAT_0041BB2C;
        if (sbi == 0) {
          if (i == 1) *(float*)((uint8_t*)base + 0x64) = FLOAT_0041BB30 / fP20;
          if (i == 2) *(float*)((uint8_t*)base + 0x64) = FLOAT_0041BD6C / fP20;
        } else {
          if (i == 1) *(float*)((uint8_t*)base + 0x68) = FLOAT_0041BB30 / fP16;
          if (i == 2) *(float*)((uint8_t*)base + 0x68) = FLOAT_0041BD6C / fP16;
        }
      }
      *(void**)((uint8_t*)r7 + i * 4 + 0x2c) = *(void**)(a0 + 0x8);
    }
    void** vt = *(void***)r7;
    ((void(*)(void*, void*))vt[2])(r7, frame);
  }
}

for (int i = 0; i < 3; ++i) {
  FUN_00349c10(G, i, 0);
}
}
