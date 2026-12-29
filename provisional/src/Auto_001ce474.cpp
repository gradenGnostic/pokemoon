// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t UNK_001CE530;
extern void* UNK_001CE534;
extern void* UNK_001CE538;
extern void* UNK_001CE53C;
extern void* UNK_001CE540;
extern void* FUN_00543010(void*);
extern void* FUN_00190a78(void*, uint32_t, void*);
extern void FUN_001b9e24(void*, void*);
extern "C" void Auto_001ce474(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001ce474");
extern "C" void Auto_001ce474(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
(void)arg1;
(void)arg2;
(void)arg3;
uint8_t* self = (uint8_t*)arg0;
if (*(uint8_t*)(self + 0xb8)) return;
uint8_t sp[16];
void* t = 0;
if (*(uint8_t*)UNK_001CE530) t = FUN_00543010(*(void**)UNK_001CE534);
void* o = FUN_00190a78(UNK_001CE538, 4, t);
void* f = *(void**)((uint8_t*)o + 0x1c);
uint16_t h = *(uint16_t*)((uint8_t*)f + 0x14);
if (h == 0x10 || h == 0x20) {
  uint32_t w0 = *(uint32_t*)((uint8_t*)UNK_001CE53C + 0xe0);
  uint32_t w1 = *(uint32_t*)((uint8_t*)UNK_001CE53C + 0xe4);
  *(void**)(sp + 0x0c) = (void*)0x001CE544;
  *(void**)sp = UNK_001CE540;
  *(uint32_t*)(sp + 0x04) = w0;
  *(uint32_t*)(sp + 0x08) = w1;
  FUN_001b9e24(self, sp);
}
if (*(uint8_t*)(self + 0x68)) {
  uint32_t w0 = *(uint32_t*)((uint8_t*)UNK_001CE53C + 0xe0);
  uint32_t w1 = *(uint32_t*)((uint8_t*)UNK_001CE53C + 0xe4);
  *(void**)(sp + 0x0c) = (void*)0x001CE544;
  *(void**)sp = UNK_001CE540;
  *(uint32_t*)(sp + 0x04) = w0;
  *(uint32_t*)(sp + 0x08) = w1;
  FUN_001b9e24(self, sp);
}
}
