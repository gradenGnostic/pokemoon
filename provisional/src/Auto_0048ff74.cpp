// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_004935ac(void*);
uint32_t f_00491ef0(void*);
uint32_t f_00492dc0(void*);
void f_00315d20(uint32_t, uint32_t);
uint32_t f_00315fe8(void);
uint32_t f_0031629c(uint32_t);
uint32_t f_00315928(uint32_t);
uint32_t f_00315868(uint32_t);
uint32_t f_00315ff8(uint32_t);
uint32_t f_00491c3c(void*);
extern "C" uint32_t Auto_0048ff74(void* arg0, void* arg1, uint32_t arg2, uint32_t* arg3) __asm__("Auto_0048ff74");
extern "C" uint32_t Auto_0048ff74(void* arg0, void* arg1, uint32_t arg2, uint32_t* arg3) {
uint32_t fp = f_004935ac(arg1);
uint32_t r5 = f_00491ef0(arg1);
uint32_t tmp = f_00492dc0(arg1);
uint8_t* vt = *(uint8_t**)arg0;
uint32_t (*fn)(void*, uint32_t) = *(uint32_t (**)(void*, uint32_t))(vt + 8);
if (fn(arg0, tmp) != 0u) return fp;
if (fp == 0x29eu) {
  if (f_00491ef0(arg1) == 5u) return fp;
}
f_00315d20(fp, r5);
uint32_t count = f_00315fe8();
uint32_t r6 = 0u;
if (count == 0u) return fp;
for (uint32_t i = 0u; i < count; i++) {
  uint32_t idx = i & 0xffu;
  r5 = (r5 & 0xffffff00u) | (f_0031629c(idx) & 0xffu);
  r5 = (r5 & 0x0000ffffu) | ((f_00315928(idx) & 0xffffu) << 16);
  r6 = (r6 & 0xffff0000u) | (f_00315868(idx) & 0xffffu);
  r6 = (r6 & 0xff00ffffu) | ((f_00315ff8(idx) & 0xffu) << 16);
  uint32_t t = r5 & 0xffu;
  if (t == 8u) {
    if ((r5 >> 16) != arg2) continue;
    if (arg3 != 0) *arg3 = i;
    return (uint32_t)(uint16_t)r6;
  } else if (t == 0x11u) {
    if ((r5 >> 16) != arg2) continue;
    if (f_00491c3c(arg1) != 0u) continue;
    if (arg3 != 0) *arg3 = i;
    return (uint32_t)(uint16_t)r6;
  } else if (t == 0x12u) {
    if ((r5 >> 16) != arg2) continue;
    if (f_00491c3c(arg1) != 1u) continue;
    if (arg3 != 0) *arg3 = i;
    return (uint32_t)(uint16_t)r6;
  }
}
return fp;
}
