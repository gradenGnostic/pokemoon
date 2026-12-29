// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002bb6d4(uint8_t* arg0, int32_t arg1) __asm__("Auto_002bb6d4");
extern "C" void Auto_002bb6d4(uint8_t* arg0, int32_t arg1) {
int32_t v1 = (int32_t)(int8_t)arg1;
((void (*)(int32_t))(uintptr_t)0x00259860u)(v1);
uint32_t v2 = 0;
while (v2 < 2) {
  uint8_t* v3 = arg0 + ((uint32_t)arg1 << 4) + (v2 << 3) + 0x290u;
  if (*(v3 + 4) == 1) {
    if (v2 == 0) {
      ((void (*)(uint32_t))(uintptr_t)0x00259570u)(*(uint32_t*)v3);
      v2 = 1;
      *(v3 + 4) = 2;
      continue;
    } else if (v2 == 1) {
      ((void (*)(uint32_t))(uintptr_t)0x0025999Cu)(*(uint32_t*)v3);
      *(v3 + 4) = 2;
    }
  }
  v2++;
}
uint8_t* v4 = arg0 + ((((uint32_t)arg1 + (((uint32_t)arg1) << 1)) << 2) + 0x54u);
if (*(uint32_t*)v4 == 0) return;
((void (*)(int32_t))(uintptr_t)0x0025B46Cu)(v1);
uint8_t* v5 = arg0 + (((uint32_t)arg1) << 3) + 0x280u;
*(uint32_t*)v5 = 0;
*(uint32_t*)(v5 + 4) = 0;
uint8_t* v6 = v4 + 4;
uint32_t v7 = *(uint32_t*)v6;
while ((uint8_t*)(uintptr_t)v7 != v6) {
  uint8_t* v8 = (uint8_t*)(uintptr_t)v7 - 4;
  uint32_t v9 = *(uint32_t*)v8;
  ((void (*)(uint8_t*))(uintptr_t)(*(uint32_t*)((uintptr_t)v9 + 0xCu)))(v8);
  v7 = *(uint32_t*)(uintptr_t)v7;
}
((void (*)(uint8_t*, uint32_t, uint8_t*))(uintptr_t)0x00287F0Cu)(v4, *(uint32_t*)v6, v6);
}
