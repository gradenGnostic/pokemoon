// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0035c83c(uint8_t* arg0) __asm__("Auto_0035c83c");
extern "C" void Auto_0035c83c(uint8_t* arg0) {
float s0 = *reinterpret_cast<float*>((uintptr_t)0x0035C8A4);
float s1 = *reinterpret_cast<float*>((uintptr_t)0x0035C8A8);
float buf[10];
buf[0] = s0; buf[1] = s0; buf[2] = s0;
buf[3] = s0; buf[4] = s1; buf[5] = s0;
buf[6] = s0; buf[7] = s0; buf[8] = s1;
((void(*)(void*, void*, void*, void*))(uintptr_t)0x0035c4dc)(arg0, buf, buf + 3, buf + 6);
((void(*)(void*, void*, void*))(uintptr_t)0x00287f9c)(arg0 + 0x680, arg0 + 0x684, arg0 + 0x714);
}
