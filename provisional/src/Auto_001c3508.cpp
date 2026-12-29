// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001c3508(int32_t arg0) __asm__("Auto_001c3508");
extern "C" void Auto_001c3508(int32_t arg0) {
uint8_t* base = (uint8_t*)(uintptr_t)arg0;
uint32_t res = ((uint32_t(*)(void*,void*,uint32_t))(uintptr_t)0x001AFF58)((void*)*(uint32_t*)(base + 0xd4),(void*)(base + 0x1d0),*(uint32_t*)(base + 0x6c));
if (res) {
((void(*)(void*))(uintptr_t)0x002300B8)((void*)base);
void* obj = ((void*(*)(uint32_t))(uintptr_t)0x0017A570)(0x10u);
if (obj) {
uint32_t** gp = (uint32_t**)(uintptr_t)0x001C35A0;
uint32_t* g = *gp;
uint32_t ip = *(uint32_t*)(uintptr_t)0x001C35A4;
uint32_t r2v = g[0x48 / 4];
uint32_t r1v = g[0x4c / 4];
uint8_t* o = (uint8_t*)obj;
*(uint32_t*)(o + 0) = ip;
*(uint32_t*)(o + 4) = r2v;
*(uint32_t*)(o + 8) = r1v;
*(uint32_t*)(o + 12) = 0x001C35A8u;
}
((void(*)(void*,void*,void*))(uintptr_t)0x001B9C80)((void*)base,(void*)(base + 0x1d0),obj);
} else {
uint32_t a = *(uint32_t*)(base + 0x208);
uint32_t b = *(uint32_t*)(base + 0x20c);
uint32_t c = *(uint32_t*)(base + 0x210);
uint32_t local[3] = {a,b,c};
((void(*)(void*,void*))(uintptr_t)0x001C3470)((void*)base,(void*)local);
}
}
