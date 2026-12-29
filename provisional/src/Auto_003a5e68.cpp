// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float FLT_003a5eb0;
extern float FLT_003a5eb4;
extern "C" void Auto_003a5e68(void* arg0) __asm__("Auto_003a5e68");
extern "C" void Auto_003a5e68(void* arg0) {
float a = FLT_003a5eb0;
float b = FLT_003a5eb4;
*(float*)((uint8_t*)arg0 + 8) = a;
*(float*)((uint8_t*)arg0 + 12) = a;
*(float*)((uint8_t*)arg0 + 16) = a;
*(uint32_t*)arg0 = 0;
*((uint8_t*)arg0 + 4) = 0;
*(float*)((uint8_t*)arg0 + 8) = a;
*(float*)((uint8_t*)arg0 + 12) = a;
*(float*)((uint8_t*)arg0 + 16) = a;
*(float*)((uint8_t*)arg0 + 20) = a;
*(float*)((uint8_t*)arg0 + 24) = a;
float* p = (float*)((uint8_t*)arg0 + 28);
p[0] = a;
p[1] = b;
*(int16_t*)((uint8_t*)arg0 + 36) = -1;
}
