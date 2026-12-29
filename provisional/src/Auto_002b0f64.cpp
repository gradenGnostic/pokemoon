// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002b0ff8;
extern float DAT_002b0ffc;
extern float DAT_002b1000;
extern "C" int32_t Auto_002b0f64(uint8_t* arg0) __asm__("Auto_002b0f64");
extern "C" int32_t Auto_002b0f64(uint8_t* arg0) {
uint8_t* p = arg0;
uint32_t vc = *(uint32_t*)(p + 0x0C);
uint32_t v14 = *(uint32_t*)(p + 0x14);
uint32_t r4 = *(uint32_t*)(p + 0x38);
uint32_t r3v = *(uint32_t*)(p + 0x3C);
uint32_t ip = *(uint32_t*)(p + 0x40);
uint8_t b10d = *(uint8_t*)(p + 0x10D);
float s1 = (float)vc;
float s0m = DAT_002b0ffc;
union { float f; uint32_t u; } cvt;
cvt.f = (float)vc;
if ((int32_t)cvt.u > (int32_t)DAT_002b0ff8) s1 = (float)vc; else s1 = s0m;
uint32_t t1 = (uint32_t)(s1 * DAT_002b1000);
cvt.f = (float)v14;
float s0b = DAT_002b0ffc;
if ((int32_t)cvt.u > (int32_t)DAT_002b0ff8) s0b = (float)v14;
uint32_t t2 = (uint32_t)(s0b * DAT_002b1000);
uint32_t part = ((t1 * 5U) << 7) + ((t2 * 5U) << 7);
uint32_t off = part + (r4 * 4U) + (r3v * 4U) + (ip * 4U);
return (int32_t)(off * (uint32_t)b10d + 0x20U);
}
