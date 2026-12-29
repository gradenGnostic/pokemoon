// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00483f30(void*, uint8_t*, uint32_t);
void* FUN_00240c90(void*, void*);
void FUN_00240ce4(void*, void*);
void FUN_001f4f6c(void*, uint32_t, void*);
void FUN_001b9e24(void*, void*);
extern void* g_001f538c;
extern void* g_001f5390;
extern const uint8_t g_001f5394[];
extern void* g_001f5398;
extern "C" void Auto_001f52b8(void* arg0) __asm__("Auto_001f52b8");
extern "C" void Auto_001f52b8(void* arg0) {
uint8_t mode = *(uint8_t*)((uint8_t*)arg0 + 0x120);
if (mode == 2u) {
  uint8_t b = 1u;
  void* obj = *(void**)((uint8_t*)arg0 + 0x1a8);
  if (FUN_00483f30(obj, &b, 1u) != 0) {
    uint32_t buf[4];
    buf[3] = (uint32_t)g_001f538c;
    void* res = FUN_00240c90(buf, &buf[3]);
    void* obj2 = *(void**)((uint8_t*)arg0 + 0x1a8);
    FUN_00240ce4(obj2, res);
    void* base = g_001f5390;
    uint32_t sp[4];
    sp[0] = (uint32_t)g_001f5398;
    sp[1] = *(uint32_t*)((uint8_t*)base + 0xe8);
    sp[2] = *(uint32_t*)((uint8_t*)base + 0xec);
    sp[3] = (uint32_t)g_001f5394;
    FUN_001b9e24(arg0, sp);
    return;
  }
}
uint32_t vals[3] = {*(uint32_t*)((uint8_t*)arg0 + 0x148), *(uint32_t*)((uint8_t*)arg0 + 0x14c), *(uint32_t*)((uint8_t*)arg0 + 0x150)};
uint32_t r1 = (mode == 2u) ? (uint32_t)mode : 3u;
FUN_001f4f6c(arg0, r1, vals);
}
