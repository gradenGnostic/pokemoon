// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0057f884(void* arg0, const uint8_t* arg1, void* arg2, void* arg3) __asm__("Auto_0057f884");
extern "C" void Auto_0057f884(void* arg0, const uint8_t* arg1, void* arg2, void* arg3) {
uint8_t* baseObj = (uint8_t*)arg0;
const uint8_t* src = arg1;
uint32_t count = *(uint32_t*)(baseObj + 8);
uint8_t* listHead = *(uint8_t**)baseObj;
uint32_t idx = *(uint32_t*)(baseObj + 0xC);
uint8_t* table = 0;
uint8_t* slot = 0;
if (count == 0) return;
table = *(uint8_t**)(baseObj + 4);
{
  uint32_t i = idx;
  uint32_t scanned = 0;
  while (scanned < count) {
    uint8_t* cand = table + (uintptr_t)i * 0x3Cu;
    if (*(cand + 0x38) == 0) {
      slot = cand;
      idx = i + 1u;
      if (idx >= count) idx = 0;
      *(uint32_t*)(baseObj + 0xC) = idx;
      break;
    }
    i = i + 1u;
    if (i >= count) i = 0;
    scanned = scanned + 1u;
  }
}
if (slot == 0) return;
*(uint8_t*)(slot + 0x38) = 1;
for (int k = 0; k < 32; k++) *(slot + 8 + k) = *(src + k);
for (int k = 0; k < 16; k++) *(slot + 0x28 + k) = *(src + 0x20 + k);
*(uintptr_t*)(slot + 4) = (uintptr_t)listHead;
*(uintptr_t*)slot = *(uintptr_t*)listHead;
*(uintptr_t*)(*(uintptr_t*)listHead + 4) = (uintptr_t)slot;
*(uintptr_t*)listHead = (uintptr_t)slot;
*(uint32_t*)(baseObj + 0x10) = *(uint32_t*)(baseObj + 0x10) + 1u;
return;
}
