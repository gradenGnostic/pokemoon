// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* g_001b20f0;
void* g_001b2118;
void* g_001b2128;
uint32_t g_001b2198;
void* sub_00236b80(uint32_t, uint32_t);
void* sub_00238d5c(void);
void sub_001823e0(uint32_t*);
uint32_t sub_00242cbc(uint32_t);
extern "C" uint32_t* Auto_001b20e4(uint32_t* arg0, int32_t arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_001b20e4");
extern "C" uint32_t* Auto_001b20e4(uint32_t* arg0, int32_t arg1, int32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)self = (uint32_t)(uintptr_t)g_001b20f0;
*(uint8_t*)(self + 4) = (uint8_t)arg1;
uint32_t allocated = (uint32_t)(uintptr_t)sub_00236b80((uint32_t)arg1, (uint32_t)(uintptr_t)g_001b20f0);
uint8_t param2byte = *(uint8_t*)(self + 4);
uint32_t param3 = (uint32_t)arg2;
*(uint32_t*)((uint8_t*)(uintptr_t)allocated + 4) = param2byte;
*(uint32_t*)self = (uint32_t)(uintptr_t)g_001b2118;
*(uint8_t*)(self + 5) = 0;
*(uint8_t*)(self + 6) = 0;
*(uint8_t*)(self + 7) = 0;
*(uint8_t*)(self + 0xc) = 0xff;
*(uint32_t*)(self + 0x1c) = (uint32_t)(uintptr_t)g_001b2128;
*(uint32_t*)(self + 0x14) = 0;
*(uint16_t*)(self + 0x20) = 0;
*(uint32_t*)(self + 0x8) = param3;
if (param3 == 0) {
void* t = sub_00238d5c();
if (t) *(uint32_t*)(self + 0x8) = *(uint32_t*)((uint8_t*)t + 0x90);
}
void* t2 = sub_00238d5c();
*(uint32_t*)(self + 0x10) = (uint32_t)(uintptr_t)t2 + 0x104;
uint32_t spval = 0;
sub_001823e0(&spval);
uint32_t r5 = spval;
uint32_t rr = sub_00242cbc(0xff) + r5;
*(uint8_t*)(self + 0x18) = (uint8_t)rr;
uint32_t* p1c = (uint32_t*)(self + 0x1c);
sub_001823e0(&spval);
uint32_t r6 = spval;
uint32_t rr2 = sub_00242cbc(g_001b2198) + r6;
*(uint16_t*)((uint8_t*)p1c + 4) = (uint16_t)rr2;
return (uint32_t*)self;
}
