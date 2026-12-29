// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0025f0ec(void*, int16_t);
extern "C" void Auto_002b8ba0(uint8_t* arg0, int16_t arg1) __asm__("Auto_002b8ba0");
extern "C" void Auto_002b8ba0(uint8_t* arg0, int16_t arg1) {
int32_t count = *(int32_t*)(arg0 + 8); int32_t i = 0; if (count > 0) { do { void* p = *(void**)(arg0 + (uint32_t)i * 4); if (p != 0) FUN_0025f0ec(p, arg1); count = *(int32_t*)(arg0 + 8); i = i + 1; } while (count > i); } *(uint8_t*)(arg0 + 0x23) = (uint8_t)arg1;
}
