// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_0x1823e0(void*, void*);
extern "C" void Auto_001d3320(void* arg0) __asm__("Auto_001d3320");
extern "C" void Auto_001d3320(void* arg0) {
void* r4 = arg0; void* r1 = *reinterpret_cast<void**>((uint8_t*)r4 + 0x1a0); r1 = *reinterpret_cast<void**>(r1); *reinterpret_cast<void**>((uint8_t*)r4 + 0x1ac) = r1; *reinterpret_cast<uint8_t*>((uint8_t*)r4 + 0x1a8) = 1; void* r5 = reinterpret_cast<void*>(0x001D3380); const float* cp = *reinterpret_cast<const float**>(0x001D337C); float s16 = cp[0]; float s17 = cp[1]; uint8_t spbuf[12] = {}; fn_0x1823e0(spbuf, r1); uint32_t r1v = *reinterpret_cast<uint32_t*>(spbuf); uint32_t r2v = *reinterpret_cast<uint32_t*>(spbuf + 4); *reinterpret_cast<uint32_t*>((uint8_t*)r4 + 0x40) = r1v; void* r1p = (uint8_t*)r4 + 0x50; *reinterpret_cast<uint32_t*>((uint8_t*)r4 + 0x44) = r2v; *reinterpret_cast<float*>(r1p) = s16; *reinterpret_cast<float*>((uint8_t*)r1p + 4) = s17; *reinterpret_cast<void**>((uint8_t*)r4 + 0x58) = r5;
}
