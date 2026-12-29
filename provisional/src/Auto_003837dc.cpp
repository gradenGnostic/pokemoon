// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003837dc(void* arg0, uint8_t arg1, uint32_t arg2, uint32_t arg3, float arg4) __asm__("Auto_003837dc");
extern "C" void Auto_003837dc(void* arg0, uint8_t arg1, uint32_t arg2, uint32_t arg3, float arg4) {
void* p = arg0;
uint8_t b = arg1;
uint32_t a2 = arg2;
uint32_t a3 = arg3;
float f = arg4;
uint8_t* u = (uint8_t*)p;
uint32_t* p20 = (uint32_t*)(u + 0x20);
if (*p20 == 0u) *p20 = a2;
*(u + 0x1c) = b;
*(u + 0x48) = 1;
*(uint32_t*)(u + 0x2c) = a3;
*(float*)(u + 0x30) = f;
*(void**)(u + 0x34) = p;
*(uint32_t*)(u + 0x38) = a2;
}
