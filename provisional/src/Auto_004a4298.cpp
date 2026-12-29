// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float Auto_004a4298(void* arg0, uint32_t arg1) __asm__("_ZNK7poke_3d5model10BaseCamera7GetNearEb");
extern "C" float Auto_004a4298(void* arg0, uint32_t arg1) {
uint8_t* self=(uint8_t*)arg0;
if (arg1==0) return *(float*)(self+0xA4);
uint8_t mode=*(uint8_t*)(self+0x68);
if (mode==0 || (mode!=1 && mode!=2)) return *(float*)(self+0xA4);
uint32_t w=*(uint32_t*)(self+0x60);
float ratio=1.0f;
if (w!=0) {
  uint32_t h=*(uint32_t*)(self+0x64);
  if (w>h) ratio=(float)h/(float)w;
}
float (**easeTable)(float)=(float (**)(float))(*(uintptr_t*)(uintptr_t)0x4A4360);
uint8_t idx=*(uint8_t*)(self+0x69);
float t=easeTable[idx](ratio);
void* f50=*(void**)(self+0x50);
int has=0;
if (f50!=0 && *(void**)((uint8_t*)f50+0x0C)!=0) has=1;
void* f8=*(void**)(self+0x08);
float base=*(float*)(self+0xA4);
if (has) {
  float target=*(float*)((uint8_t*)f8+0xC0);
  return base+(target-base)*t;
} else {
  float target=*(float*)((uint8_t*)f8+0xC0);
  return target+(base-target)*t;
}
}
