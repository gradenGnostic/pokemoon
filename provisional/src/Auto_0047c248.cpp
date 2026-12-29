// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0047bf20(uint8_t* arg0, int32_t arg1);
extern "C" bool Auto_0047c248(int32_t arg0) __asm__("Auto_0047c248");
extern "C" bool Auto_0047c248(int32_t arg0) {
uint8_t local[20];
uint32_t v;
FUN_0047bf20(local, arg0);
v = (uint32_t)local[4] | ((uint32_t)local[5] << 8) | ((uint32_t)local[6] << 16) | ((uint32_t)local[7] << 24);
return (int32_t)v != -1;
}
