// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_0033048c[];
extern void* FUN_00325430(void*);
extern void* FUN_0032c308(void*);
extern "C" void* Auto_003303c8(void* arg0) __asm__("Auto_003303c8");
extern "C" void* Auto_003303c8(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t v = *(uint32_t*)(self + 0x184);
*(uint8_t**)(self + 8) = DAT_0033048c + 0x20;
*(uint8_t**)(self + 0) = DAT_0033048c;
*(uint8_t**)(self + 0x2c) = DAT_0033048c + 0x34;
if (v != 0) {
  uint8_t* obj = *(uint8_t**)(self + 4);
  void** vt = *(void***)obj;
  ((void (*)(void*, uint32_t))vt[4])(obj, v);
}
void* p = *(void**)(self + 0x2d4);
if (p != (void*)0) { ((void (*)(void*))(*(void***)p)[1])(p); *(void**)(self + 0x2d4) = (void*)0; }
p = *(void**)(self + 0x2d8);
if (p != (void*)0) { ((void (*)(void*))(*(void***)p)[1])(p); *(void**)(self + 0x2d8) = (void*)0; }
p = *(void**)(self + 0x2dc);
if (p != (void*)0) { ((void (*)(void*))(*(void***)p)[1])(p); *(void**)(self + 0x2dc) = (void*)0; }
p = *(void**)(self + 0x2e0);
if (p != (void*)0) { ((void (*)(void*))(*(void***)p)[1])(p); *(void**)(self + 0x2e0) = (void*)0; }
void* r = FUN_00325430(self + 0x2c);
return FUN_0032c308((uint8_t*)r - 0x2c);
}
