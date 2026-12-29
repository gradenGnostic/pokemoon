// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0035a078(uint8_t* arg0) __asm__("Auto_0035a078");
extern "C" void Auto_0035a078(uint8_t* arg0) {
void* r0 = ((void*(*)(void*, uint32_t, uint32_t, uint32_t))(uintptr_t)0x00100050)(arg0, *reinterpret_cast<uint32_t*>((uintptr_t)0x0035A0D4), 0x10, 4);
float c = *reinterpret_cast<float*>((uintptr_t)0x0035A0D8);
float* pp = (float*)r0;
for (int i = 0; i < 16; ++i) pp[i] = c;
}
