// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002c3df4(float arg0, float arg1, void* arg2) __asm__("Auto_002c3df4");
extern "C" void Auto_002c3df4(float arg0, float arg1, void* arg2) {
void* inner = *(void**)((uint8_t*)arg2 + 0x24);
void* vt0 = *(void**)inner;
int32_t (*m0)(void*) = *(int32_t(*)(void*))((uint8_t*)vt0 + 0xc);
int32_t i0 = m0(inner);
float f0 = (float)i0;
void* inner2 = *(void**)((uint8_t*)arg2 + 0x24);
void* vt1 = *(void**)inner2;
int32_t (*m1)(void*) = *(int32_t(*)(void*))((uint8_t*)vt1 + 0x10);
int32_t i1 = m1(inner2);
float f1 = (float)i1;
*(float*)((uint8_t*)arg2 + 8) = arg0 / f0;
*(float*)((uint8_t*)arg2 + 0xc) = arg1 / f1;
}
