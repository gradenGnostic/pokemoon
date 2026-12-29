// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003113f4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern "C" void Auto_00450d14(uint8_t* arg0, uint8_t arg1) __asm__("Auto_00450d14");
extern "C" void Auto_00450d14(uint8_t* arg0, uint8_t arg1) {
void* a = *(void**)(arg0 + 0x60);
uint8_t* b = *(uint8_t**)(arg0 + 0xa8);
uint32_t c = *(uint32_t*)(b + 0x2c);
FUN_003113f4(a, c, (uint32_t)arg1, 0, 0x80, 0);
}
