// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00100050(void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3);
void FUN_00108f54(void* arg0, float* arg1, float* arg2);
extern const uint8_t DAT_0049b338[];
extern "C" void Auto_0049b2d8(void* arg0, void* arg1, void* arg2) __asm__("Auto_0049b2d8");
extern "C" void Auto_0049b2d8(void* arg0, void* arg1, void* arg2) {
uint8_t* self = (uint8_t*)arg0;
FUN_00100050(self, DAT_0049b338, 0x10, 3);
float one = 1.0f;
*(float*)(self + 0x00) = one;
*(float*)(self + 0x04) = one;
*(float*)(self + 0x08) = one;
*(float*)(self + 0x0C) = one;
*(float*)(self + 0x10) = one;
*(float*)(self + 0x14) = one;
*(float*)(self + 0x18) = one;
*(float*)(self + 0x1C) = one;
*(float*)(self + 0x20) = one;
*(float*)(self + 0x24) = one;
*(float*)(self + 0x28) = one;
*(float*)(self + 0x2C) = one;
FUN_00108f54(self, (float*)arg1, (float*)arg2);
return;
}
