// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_00108b84(void*, void*, uint32_t);
extern const float FLOAT_002c3fdc;
extern "C" void Auto_002c3f64(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_002c3f64");
extern "C" void Auto_002c3f64(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
void* self = arg0;
(void)arg2;
(void)arg3;
if (!*(uint8_t*)((uint8_t*)self + 0x2c)) {
*(uint32_t*)((uint8_t*)self + 4) = *(uint32_t*)arg1;
sub_00108b84((uint8_t*)self + 8, (uint8_t*)arg1 + 4, 0xd);
sub_00108b84((uint8_t*)self + 0x18, (uint8_t*)arg1 + 0x14, 0xd);
*(uint32_t*)((uint8_t*)self + 0x28) = *(uint32_t*)((uint8_t*)arg1 + 0x24);
*(uint8_t*)((uint8_t*)self + 0x2c) = *(uint8_t*)((uint8_t*)arg1 + 0x28);
*(uint8_t*)((uint8_t*)self + 0x2d) = 1;
}
float f = FLOAT_002c3fdc;
void* p = (uint8_t*)self + 0x78;
*(float*)p = f;
*(float*)((uint8_t*)p + 8) = f;
*(float*)((uint8_t*)p + 4) = f;
*(float*)((uint8_t*)p + 0xc) = f;
}
