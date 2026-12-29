// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0049401c(void* arg0);
void FUN_0049afe0(void* arg0, void* arg1);
void FUN_003250c4(void* arg0, void* arg1);
extern float DAT_003251b4;
extern "C" void Auto_003250c4(void* arg0, void* arg1) __asm__("Auto_003250c4");
extern "C" void Auto_003250c4(void* arg0, void* arg1) {
uint8_t buf[0x4c];
FUN_0049401c(buf + 0x28);
FUN_0049afe0(buf + 0x18, buf + 0x28);
if (*(void**)((uint8_t*)arg0 + 0x4c) == 0) {
  void* prev = *(void**)((uint8_t*)arg0 + 0x50);
  if (prev != 0) {
    *(void**)((uint8_t*)arg1 + 0xb0) = prev;
  }
  *(void**)((uint8_t*)arg0 + 0x50) = arg1;
  *(void**)((uint8_t*)arg1 + 0xac) = arg0;
  *(uint32_t*)((uint8_t*)arg0 + 0x54) = 1;
  void* p = *(void**)((uint8_t*)arg0 + 0x48);
  while (p != 0) {
    *(uint32_t*)((uint8_t*)p + 0x54) = 1;
    p = *(void**)((uint8_t*)p + 0x48);
  }
  return;
}
FUN_0049afe0(buf + 8, (uint8_t*)arg0 + 8);
float d0 = *(float*)(buf + 0x18) - *(float*)(buf + 8);
float d1 = *(float*)(buf + 0x1c) - *(float*)(buf + 0xc);
float d2 = *(float*)(buf + 0x20) - *(float*)(buf + 0x10);
uint32_t idx = 0;
if (d0 < DAT_003251b4) idx = 1;
if (d1 < DAT_003251b4) idx |= 2;
if (d2 < DAT_003251b4) idx |= 4;
FUN_003250c4((uint8_t*)*(void**)((uint8_t*)arg0 + 0x4c) + (idx * 3) * 32, arg1);
}
