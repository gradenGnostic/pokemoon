// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* FUN_002d4574(uint32_t*);
void FUN_002d4554(void*, uint8_t, uint32_t, uint32_t);
void FUN_00381440(uint32_t*);
extern "C" uint32_t Auto_0037aa2c(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_0037aa2c");
extern "C" uint32_t Auto_0037aa2c(uint32_t* arg0, uint32_t* arg1) {
uint32_t* self = (uint32_t*)arg0;
uint32_t* p = (uint32_t*)arg1;
uint32_t u4 = (uint16_t)p[1];
uint32_t u7 = (uint16_t)p[2];
uint32_t u5 = (uint16_t)p[3];
uint32_t u6 = (uint16_t)p[4];
uint32_t uip = (uint16_t)p[5];
uint32_t u8 = (uint16_t)p[6];
uint32_t sb = (uint16_t)p[7];
uint32_t sl = p[8];
uint32_t* t = (uint32_t*)self[0x44 / 4];
float s0 = *(const float*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x0037AADC;
t = (uint32_t*)t[0x94 / 4];
uint32_t* fp = (uint32_t*)t[0x34 / 4];
uint32_t sp[11] = {0u,0u,0u,0u,0u,0u,0u,0u,0u,0u,0u};
sp[0] = u5; sp[1] = u6; sp[2] = uip; sp[3] = u8; sp[4] = sb;
sp[7] = u4; sp[8] = u7;
*(float*)(void*)&sp[9] = s0;
uint32_t* q = FUN_002d4574(t);
uint32_t* r = (uint32_t*)t[0x2c / 4];
q[0x48 / 4] = r[0x68 / 4];
sp[6] = (uint32_t)q;
uint8_t byte = ((const uint8_t*)(const void*)&sp[9])[sl];
FUN_002d4554((void*)sp[6], byte, sp[7], sp[8]);
FUN_00381440(fp);
return 0u;
}
