// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002c18e4(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_002c18e4");
extern "C" void Auto_002c18e4(uint32_t* arg0, uint32_t* arg1) {
if (*(uint8_t*)((uint8_t*)arg0 + 0xc)) { ((void(*)(uint32_t*))0x002C0DD0)(arg0); }
uint32_t* r4 = *(uint32_t**)((uint8_t*)arg0 + 0x90);
if (r4) {
uint32_t local[3];
((void(*)(uint32_t*,uint32_t))0x002B7D90)(local, *(uint32_t*)arg1);
uint32_t t = local[1];
((void(*)(uint32_t*,uint32_t,uint32_t))0x002B9FF4)(r4, t, arg1[10]);
((void(*)(uint32_t*))0x002BA78C)(r4);
for (uint32_t i = 0; i < 4; ++i) {
((void(*)(uint32_t*,uint32_t))0x002B48F4)((uint32_t*)((uint8_t*)arg0 + i * 12 + 0x134), arg1[i + 1]);
((void(*)(uint32_t*,uint32_t,int8_t))0x002B7AC8)((uint32_t*)((uint8_t*)arg0 + i * 16 + 0xf4), arg1[i + 5], *((int8_t*)arg1 + i + 0x24));
}
*(uint8_t*)((uint8_t*)arg0 + 0x164) = 3;
*(uint8_t*)((uint8_t*)arg0 + 0xc) = 1;
uint32_t r0 = ((uint32_t(*)())0x002C1E24)();
((void(*)(uint32_t,uint32_t*))0x002C1E78)(r0, (uint32_t*)((uint8_t*)arg0 + 0x44));
r0 = ((uint32_t(*)(uint32_t))0x002B97DC)(r0);
((void(*)(uint32_t,uint32_t*))0x002B9E30)(r0, (uint32_t*)((uint8_t*)arg0 + 0x50));
*(uint8_t*)((uint8_t*)arg0 + 0x166) = 1;
} else {
uint32_t** vtbl = *(uint32_t***)arg0;
((void(*)(uint32_t*))vtbl[3])(arg0);
}
}
