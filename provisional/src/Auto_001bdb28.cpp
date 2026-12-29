// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_001bdbd4;
extern void* DAT_001bdbd8;
extern void* DAT_001bdbdc;
extern void* DAT_001bdbe0;
extern void* DAT_001bdbe4;
extern void* DAT_001bdbe8;
void* FUN_00543010(void*);
void* FUN_0017cdf4(void*, void*, void*);
void* FUN_001bcfac(void*, void*);
void* FUN_00233580(void*);
extern "C" void* Auto_001bdb28(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001bdb28");
extern "C" void* Auto_001bdb28(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
(void)arg1; (void)arg2; (void)arg3;
void* base = DAT_001bdbd4;
uint8_t flag = *(uint8_t*)DAT_001bdbd8;
uint8_t frame[0x3c];
void* p = 0;
if (flag != 0) {
 void* r0 = *(void**)DAT_001bdbdc;
 r0 = FUN_00543010(r0);
 if (r0 != 0) {
  void* r1 = *(void**)((uint8_t*)base + 8);
  p = *(void**)((uint8_t*)r1 + (uintptr_t)r0 * 4);
 } else {
  p = *(void**)((uint8_t*)base + 0xc);
 }
} else {
 p = *(void**)((uint8_t*)base + 0xc);
}
*(void**)(frame + 0xc) = p;
void* obj = FUN_0017cdf4(frame + 0x10, frame + 0xc, arg0);
*(void**)obj = DAT_001bdbe0;
*((uint8_t*)obj + 0x20) = 1;
*(uint32_t*)((uint8_t*)obj + 0x24) = 0;
void* r4res = FUN_001bcfac(arg0, frame + 0x10);
*(void**)(frame + 0x10) = DAT_001bdbe4;
void* tmp = FUN_00233580(frame + 0x20);
*(void**)((uint8_t*)tmp - 0x10) = DAT_001bdbe8;
return r4res;
}
