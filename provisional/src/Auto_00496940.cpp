// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00341cd4(void*);
void FUN_00341808(void*, void*, void*, uint32_t, uint32_t, float, float, float, float);
extern "C" void Auto_00496940(uint32_t* arg0, void* arg1, uint32_t* arg2, uint32_t* arg3, uint32_t arg4, float arg5) __asm__("Auto_00496940");
extern "C" void Auto_00496940(uint32_t* arg0, void* arg1, uint32_t* arg2, uint32_t* arg3, uint32_t arg4, float arg5) {
uint32_t* dest = reinterpret_cast<uint32_t*>(arg0); uint8_t* obj = reinterpret_cast<uint8_t*>(arg1); uint32_t* p3 = reinterpret_cast<uint32_t*>(arg2); uint32_t* p4 = reinterpret_cast<uint32_t*>(arg3); uint32_t p5 = arg4; float p6 = arg5; uint32_t a[2] = {0, 0}; FUN_00341cd4(a); uint32_t b[2] = {0, 0}; uint32_t fieldc = *reinterpret_cast<uint32_t*>(obj + 0xc); float f6 = *reinterpret_cast<float*>(obj + 0x8); float f7 = *reinterpret_cast<float*>(obj + 0x14); float f8 = *reinterpret_cast<float*>(obj + 0x10); FUN_00341808(b, p3, p4, p5, fieldc, f6, f7, f8, p6); dest[0] = a[0] | b[0]; dest[1] = a[1] | b[1];
}
