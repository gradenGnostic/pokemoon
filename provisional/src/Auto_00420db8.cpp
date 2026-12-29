// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_00107374(uint32_t);
uint32_t f_00105500(uint32_t, uint32_t);
uint32_t f_00317fb4(uint32_t, uint32_t, uint32_t);
void f_0031d634(uint32_t);
uint32_t f_0042b4cc(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
uint32_t f_003ac524(uint32_t);
uint32_t f_003f18f0(uint32_t);
void f_0045de90(uint32_t, float, float, float, float);
extern const float DAT_00420e8c;
extern "C" void Auto_00420db8(uint8_t* arg0, uint32_t arg1) __asm__("Auto_00420db8");
extern "C" void Auto_00420db8(uint8_t* arg0, uint32_t arg1) {
(void)arg1;
uint8_t* base = arg0;
uint32_t v5 = f_00107374(0xb);
uint32_t v0 = f_00105500(0x10, v5);
if (v0 != 0) {
    v0 = f_00317fb4(v0, v5, *(uint32_t*)(base + 0xac));
}
*(uint32_t*)(base + 0xb4) = v0;
f_0031d634(*(uint32_t*)(base + 0xac));
uint8_t b0 = *(base + 0xb0);
uint32_t v1ac = *(uint32_t*)(base + 0xac);
uint8_t v2 = (b0 != 0) ? (uint8_t)7 : (uint8_t)6;
*(uint32_t*)(base + 0xc0) = v1ac;
*(base + 0xc4) = v2;
*(base + 0xd4) = (uint8_t)f_0042b4cc(v5, v1ac, (uint32_t)v2, 0, 0);
v0 = f_00105500(0x10, v5);
if (v0 != 0) {
    v0 = f_00317fb4(v0, v5, *(uint32_t*)(base + 0xac));
}
*(uint32_t*)(base + 0xb8) = v0;
f_003ac524(0x10000);
*(uint32_t*)(base + 0xbc) = f_003f18f0((uint32_t)(uintptr_t)(base + 0xb4));
float s0 = DAT_00420e8c;
*(uint32_t*)(base + 8) = 0;
f_0045de90((uint32_t)(uintptr_t)(base + 0x18), s0, s0, s0, s0);
return;
}
