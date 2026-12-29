// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_00232050(void);
extern "C" uint32_t FUN_0017c144(void*);
extern "C" void FUN_00247bcc(void*, void*, uint32_t);
extern "C" void FUN_00577964(void*, void*, void*);
extern "C" void FUN_001823e0(void*);
extern "C" void* DAT_001f96fc;
extern "C" void* DAT_001f96f8;
extern "C" uint32_t Auto_001f95f8(void* arg0) __asm__("Auto_001f95f8");
extern "C" uint32_t Auto_001f95f8(void* arg0) {
void* ctx = FUN_00232050();
void* obj = (ctx != 0) ? *(void**)((uint8_t*)ctx + 0xc) : 0;
obj = (uint8_t*)obj + 0x50;
void** vt = *(void***)obj;
void (*m0)(void*) = reinterpret_cast<void(*)(void*)>(vt[2]);
m0(obj);
if (FUN_0017c144(*(void**)((uint8_t*)arg0 + 0x6c)) == 0) {
  void** vt2 = *(void***)obj;
  void (*m1)(void*) = reinterpret_cast<void(*)(void*)>(vt2[3]);
  m1(obj);
  return 0;
}
*(void**)((uint8_t*)arg0 + 0x68) = *(void**)((uint8_t*)*(void**)((uint8_t*)arg0 + 0x6c) + 0x44);
void* ctx2 = FUN_00232050();
void* r6 = (ctx2 != 0) ? *(void**)((uint8_t*)ctx2 + 0xc) : 0;
FUN_00247bcc(r6, arg0, 0u);
void* ctx3 = FUN_00232050();
void* r1 = (ctx3 != 0) ? *(void**)((uint8_t*)ctx3 + 0x10) : 0;
void* r0 = *(void**)((uint8_t*)arg0 + 0x68);
void* r2obj = *(void**)((uint8_t*)arg0 + 0x70);
uint32_t r3 = *(uint32_t*)((uint8_t*)r2obj + 0x44);
r1 = (uint8_t*)r1 + 0x3c;
uint8_t sp[0x10] = {0};
*(void**)(sp + 0) = r0;
*(uintptr_t*)(sp + 4) = r3;
FUN_00577964(sp + 8, r1, sp);
float* base = (float*)DAT_001f96fc;
double tmp;
FUN_001823e0(&tmp);
*(double*)((uint8_t*)arg0 + 0x40) = tmp;
*(float*)((uint8_t*)arg0 + 0x50) = base[0];
*(float*)((uint8_t*)arg0 + 0x54) = base[1];
*(void**)((uint8_t*)arg0 + 0x58) = DAT_001f96f8;
void** vt3 = *(void***)obj;
void (*m2)(void*) = reinterpret_cast<void(*)(void*)>(vt3[3]);
m2(obj);
return 1;
}
