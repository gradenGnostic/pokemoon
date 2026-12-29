// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001cc988(uint8_t* arg0, uint8_t* arg1, uint32_t* arg2, uint32_t arg3) __asm__("Auto_001cc988");
extern "C" void Auto_001cc988(uint8_t* arg0, uint8_t* arg1, uint32_t* arg2, uint32_t arg3) {
uint8_t v40[0x20];
uint8_t v20[0x20];
uint8_t v0[0x20];
((void (*)(uint8_t*))(uintptr_t)0x00234B20u)(v40);
uint32_t vlen = ((uint32_t (*)(uint32_t*))(uintptr_t)0x00301170u)(arg2);
((void (*)(uint8_t*, uint32_t*, uint32_t, uint32_t))(uintptr_t)0x00234408u)(v40, arg2, vlen, 0xFFFFFFFFu);
((void (*)(uint8_t*, uint8_t*))(uintptr_t)0x00234A48u)(v0, v40);
uint32_t vt = *(uint32_t*)arg1;
uint32_t vstr = ((uint32_t (*)(uint8_t*))(uintptr_t)(*(uint32_t*)(vt + 0x1Cu)))(arg1);
((void (*)(uint8_t*, uint32_t))(uintptr_t)0x00234ACCu)(v20, vstr);
uint32_t i = 0;
if (arg3 != 0) {
  while (i < arg3) {
    *(uint32_t*)(v20 + 0x10) = 0;
    *(uint32_t*)(v20 + 0x18) = 0;
    uint32_t vt2 = *(uint32_t*)arg1;
    ((void (*)(uint8_t*, uint8_t*, uint8_t*))(uintptr_t)(*(uint32_t*)(vt2 + 8u)))(arg1, v0, v20);
    ((void (*)(uint8_t*, uint8_t*))(uintptr_t)0x00234BE0u)(v0, v20);
    i++;
    if (i >= arg3) break;
  }
}
uint32_t vout1 = *(uint32_t*)(v0 + 0x18) + *(uint32_t*)(v0 + 0x0C);
uint32_t vout2 = *(uint32_t*)(v0 + 0x10);
((void (*)(uint8_t*, uint32_t, uint32_t))(uintptr_t)0x0023030Cu)(arg0, vout1, vout2);
((void (*)(uint8_t*))(uintptr_t)0x00234B88u)(v20);
((void (*)(uint8_t*))(uintptr_t)0x00234B88u)(v0);
((void (*)(uint8_t*))(uintptr_t)0x00234B88u)(v40);
}
