// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00144674(uint8_t*, uint8_t*);
void FUN_0052f100(uint8_t*, uint32_t, int32_t);
int32_t FUN_001447d0(uint8_t*, uint8_t*, uint8_t*);
void FUN_00144838(uint8_t*, uint8_t*, uint8_t*, uint8_t*);
extern "C" void Auto_00144588(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_00144588");
extern "C" void Auto_00144588(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uint8_t* r8 = (uint8_t*)arg0;
uint8_t* r4 = (uint8_t*)arg1;
uint8_t* r5 = (uint8_t*)arg2;
uint8_t* r7 = (uint8_t*)arg3;
int32_t r6 = 0;
bool do_merge = false;
if (*(uint32_t*)(r7 + 0x148) == 0) {
 uint32_t f4 = *(uint32_t*)(r4 + 0x10);
 uint32_t f5 = *(uint32_t*)(r5 + 0x10);
 if (f4 == 0) {
  if (f5 != 0) { r6 = 0; FUN_00144674(r8, r4); }
  else { do_merge = true; }
 } else {
  if (f5 == 0) { r6 = 1; FUN_00144674(r8, r4); }
  else { uint8_t* tmp = r4; r4 = r5; r5 = tmp; do_merge = true; }
 }
 if (do_merge) {
  uint32_t a = *(uint32_t*)(r4 + 8);
  uint32_t b = *(uint32_t*)(r5 + 8);
  uint32_t mx = (a <= b) ? b : a;
  if (*(uint32_t*)(r8 + 0xc) < mx) FUN_0052f100(r8, mx, 1);
  int32_t cmp = FUN_001447d0(r4, r5, r7);
  if (cmp >= 0) { FUN_00144838(r8, r4, r5, r7); r6 = 0; }
  else { FUN_00144838(r8, r5, r4, r7); r6 = 1; }
 }
}
if (*(uint32_t*)(r7 + 0x148) == 0) *(uint32_t*)(r8 + 0x10) = (uint32_t)r6;
return;
}
