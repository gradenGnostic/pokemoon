// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_0034c038(uint32_t* arg0) __asm__("Auto_0034c038");
extern "C" uint32_t* Auto_0034c038(uint32_t* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)p = *(uint32_t*)(uintptr_t)0x0034c080;
p += 0x2c4;
*(uint32_t*)(uintptr_t)*(uint32_t*)(uintptr_t)0x0034c084 = 0;
p -= 0x18;
uint8_t* r4 = p - 0x2ac;
uint32_t r1 = *(uint32_t*)(uintptr_t)0x0034c088;
p -= 0x264;
((void(*)(uint8_t*, uint32_t, uint32_t, uint32_t))((uintptr_t)0x00100f1c))(p, r1, 0x4c, 2);
return (uint32_t*)(((uint32_t*(*)(uint8_t*))((uintptr_t)0x0034c3a4))(r4));
}
