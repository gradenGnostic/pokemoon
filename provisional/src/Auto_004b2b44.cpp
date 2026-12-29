// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_004B2BAC;
void* f_00328D90(void*);
extern "C" void Auto_004b2b44(void* arg0) __asm__("Auto_004b2b44");
extern "C" void Auto_004b2b44(void* arg0) {
uint8_t* r4 = (uint8_t*)arg0 - 8;
uint32_t v = g_004B2BAC;
*(uint32_t*)(r4 + 0) = v;
*(uint32_t*)(r4 + 8) = v + 0x24;
void* obj = *(void**)(r4 + 0x978);
if (obj) {
  uint8_t* vt = *(uint8_t**)obj;
  ((void (*)(void*))(*(void**)(vt + 4)))(obj);
}
void* obj2 = *(void**)(r4 + 0x974);
if (obj2) {
  uint8_t* vt2 = *(uint8_t**)obj2;
  ((void (*)(void*))(*(void**)(vt2 + 4)))(obj2);
}
void* r = f_00328D90((void*)r4);
void* r0p = *(void**)((uint8_t*)r + 4);
uint8_t* vt3 = *(uint8_t**)r0p;
((void (*)(void*, void*))(*(void**)(vt3 + 0x10)))(r0p, r);
}
