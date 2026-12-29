// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00177d9c(uint32_t arg0, uint32_t arg1);
void FUN_00177ee4(uint32_t arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
extern "C" void Auto_00498a6c(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00498a6c");
extern "C" void Auto_00498a6c(uint8_t* arg0, uint8_t* arg1) {
uint32_t tmp[3];
int16_t* p = *(int16_t**)(arg0 + 8);
*(uint8_t*)arg1 = (uint8_t)FUN_00177d9c(*(uint32_t*)(arg0 + 4), *(uint32_t*)(arg0 + 8));
*(float*)(arg1 + 4) = (float)p[0];
*(float*)(arg1 + 8) = (float)p[1];
*(float*)(arg1 + 12) = (float)p[2];
FUN_00177ee4(*(uint32_t*)(arg0 + 4), tmp, 1u, *(uint32_t*)(arg0 + 8), 0xFFFFFFFFu);
*(uint32_t*)(arg1 + 16) = tmp[0];
*(uint32_t*)(arg1 + 20) = tmp[1];
*(uint32_t*)(arg1 + 24) = tmp[2];
}
