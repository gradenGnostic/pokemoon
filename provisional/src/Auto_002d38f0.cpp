// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_0048ee3c(void* arg0, uint32_t arg1);
extern uint8_t* FUN_004996f0(void* arg0, uint32_t arg1);
extern uint32_t DAT_002d3974[];
extern float DAT_002d3978;
extern "C" void Auto_002d38f0(uint8_t* arg0) __asm__("Auto_002d38f0");
extern "C" void Auto_002d38f0(uint8_t* arg0) {
uint32_t idx = *(uint32_t*)(arg0 + 0x358) + *(uint32_t*)(arg0 + 0x34C);
if (idx >= 4) idx -= 4;
void* obj = FUN_0048ee3c((void*)(uintptr_t)*(uint32_t*)(arg0 + 0x60), 0);
uint8_t* a = (uint8_t*)FUN_004996f0(obj, DAT_002d3974[idx]);
float s19 = *(float*)(a + 0x3C);
float s16 = *(float*)(a + 0x1C);
float s17 = *(float*)(a + 0x20);
float s18 = *(float*)(a + 0x24);
uint8_t* b = (uint8_t*)FUN_004996f0(obj, 0x16);
float s0 = *(float*)(b + 0x3C) + s19;
s16 = s16 - s0 * DAT_002d3978;
*(float*)(b + 0x1C) = s16;
*(float*)(b + 0x20) = s17;
*(float*)(b + 0x24) = s18;
uint8_t flags = *(uint8_t*)(b + 0x44);
*(uint8_t*)(b + 0x44) = (uint8_t)((flags & 0xEF) | 0x10);
}
