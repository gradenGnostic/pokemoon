// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00325514;
extern uint32_t DAT_00325518;
extern float DAT_0032551c;
void* sub_327530(void*);
void* sub_325340(void*, uint32_t);
extern "C" void Auto_003254c8(void* arg0) __asm__("Auto_003254c8");
extern "C" void Auto_003254c8(void* arg0) {
void* r0 = sub_327530(arg0);
uint32_t r2 = DAT_00325514;
*(uint32_t*)r0 = r2;
r0 = (uint8_t*)r0 + 8;
uint32_t r1 = r2 + 0x20u;
*(uint32_t*)r0 = r1;
r0 = (uint8_t*)r0 + 0x74;
r0 = sub_325340(r0, r1);
uint32_t r1b = DAT_00325518;
float s0 = DAT_0032551c;
uint32_t r2b = r1b + 0x20u;
uint32_t r3 = r2b + 0x14u;
*(uint32_t*)r0 = r3;
r0 = (uint8_t*)r0 - 0x74;
*(uint32_t*)r0 = r2b;
r0 = (uint8_t*)r0 - 8;
*(uint32_t*)r0 = r1b;
*(float*)((uint8_t*)r0 + 0xc0) = s0;
*(float*)((uint8_t*)r0 + 0xc4) = s0;
*(float*)((uint8_t*)r0 + 0xc8) = s0;
*(float*)((uint8_t*)r0 + 0xcc) = s0;
}
