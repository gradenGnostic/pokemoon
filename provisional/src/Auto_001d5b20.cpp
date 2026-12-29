// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* G_001D5BB8;
extern void* G_001D5BBC;
extern void** G_001D5BC0;
extern uint8_t G_001D5BC4[];
extern void* G_001D5BC8;
void FUN_0017d930(void*, void*);
void FUN_001b9e24(void*, void*);
extern "C" void Auto_001d5b20(uint8_t* arg0) __asm__("Auto_001d5b20");
extern "C" void Auto_001d5b20(uint8_t* arg0) {
void* r5 = G_001D5BB8;
void* sp[9];
if (*(int32_t*)(arg0 + 0x124) != 0) {
  void* base = *(void**)(arg0 + 0x120);
  void* src = *(void**)base;
  FUN_0017d930(arg0 + 0x2e0, (uint8_t*)src + 8);
  *(void**)(arg0 + 0x2bc) = G_001D5BBC;
  *(int32_t*)(arg0 + 0x2c0) = 1;
  void** g = (void**)G_001D5BC0;
  sp[0] = G_001D5BB8;
  sp[1] = g[0];
  sp[2] = g[1];
  sp[3] = G_001D5BC4;
  FUN_001b9e24(arg0, sp);
} else {
  void* base = G_001D5BC8;
  sp[4] = G_001D5BB8;
  sp[5] = *(void**)((uint8_t*)base + 0x2a8);
  sp[6] = *(void**)((uint8_t*)base + 0x2ac);
  sp[7] = G_001D5BC4;
  FUN_001b9e24(arg0, &sp[4]);
}
}
