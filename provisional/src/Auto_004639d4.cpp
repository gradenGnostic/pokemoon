// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_45e4e8(void*, void*);
void* sub_45d368(void*);
void sub_4636dc(void*);
void sub_2fe954(void*, uint32_t);
void sub_317db8(void*, void*);
extern void* g_vtbl_004639d4;
extern "C" void* Auto_004639d4(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, double arg4) __asm__("Auto_004639d4");
extern "C" void* Auto_004639d4(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, double arg4) {
uint8_t* p = static_cast<uint8_t*>(arg0);
uint32_t* r6 = arg1;
uint32_t r4 = arg2;
uint32_t r5 = arg3;
double d8 = arg4;
void* g0 = g_vtbl_004639d4;
*reinterpret_cast<void**>(p + 0) = g0;
*reinterpret_cast<void**>(p + 4) = static_cast<uint8_t*>(g0) + 0x58;
*reinterpret_cast<void**>(p + 8) = static_cast<void*>(r6);
void* r0 = sub_45e4e8(p + 0xC, r6);
r0 = static_cast<uint8_t*>(r0) + 0x12C;
r0 = sub_45d368(r0);
*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(r0) + 0x40) = r4;
*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(r0) + 0x44) = r5;
*reinterpret_cast<double*>(static_cast<uint8_t*>(r0) + 0x48) = d8;
static_cast<uint8_t*>(r0)[0x50] = 0;
*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(r0) + 0x54) = 0;
uint8_t* r0b = static_cast<uint8_t*>(r0) + 0x58;
*reinterpret_cast<uint32_t*>(r0b) = 0;
r0b += 4;
sub_4636dc(r0b);
uint8_t* base = r0b - 0x194;
sub_2fe954(base + 0x1034, 0x104u);
sub_317db8(base + 0x12CC, r6);
uint8_t* r1 = base + 0x1000;
uint8_t* r2 = base + 0x1200;
r1[0x2DC] = 0;
r1[0x2DD] = 0;
*reinterpret_cast<uint32_t*>(r2 + 0xDE) = 0;
r1[0x2E2] = 0; r1[0x2E3] = 0; r1[0x2E4] = 0; r1[0x2E5] = 0; r1[0x2E6] = 0; r1[0x2E7] = 0; r1[0x2E8] = 0; r1[0x2E9] = 0; r1[0x2EA] = 0; r1[0x2EB] = 0;
*reinterpret_cast<uint16_t*>(r2 + 0xEC) = 0;
r1[0x2EE] = 0; r1[0x2EF] = 0; r1[0x2F0] = 0;
*reinterpret_cast<uint32_t*>(r1 + 0x2F4) = 0;
r1[0x2F8] = 0;
*reinterpret_cast<void**>(base + 0x130) = static_cast<void*>(base + 4);
return static_cast<void*>(base);
}
