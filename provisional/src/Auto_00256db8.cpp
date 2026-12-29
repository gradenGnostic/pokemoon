// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_004b4b10(void*, uint32_t);
extern "C" void Auto_00256db8(void* arg0, uint8_t* arg1) __asm__("Auto_00256db8");
extern "C" void Auto_00256db8(void* arg0, uint8_t* arg1) {
uint8_t* obj = (uint8_t*)arg0;
uint32_t field = *(const uint32_t*)(obj + 0x2958);
FUN_004b4b10(arg1, field);
uint16_t v = *(const uint16_t*)(obj + 0x2952);
arg1[6] = (uint8_t)(v & 0xFFu);
arg1[7] = (uint8_t)(v >> 8);
arg1[8] = obj[0x2AB9];
for (int32_t i = 9; i <= 15; ++i) arg1[i] = 0;
}
