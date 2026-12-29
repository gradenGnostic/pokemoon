// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00469244;
void* f_003e6a1c(void* arg0);
void f_002fe954(void* arg0, uint32_t arg1);
void f_00468f50(void* arg0);
void f_004668ec(void* arg0, void* arg1);
extern "C" void* Auto_004691cc(uint8_t* arg0, void* arg1) __asm__("Auto_004691cc");
extern "C" void* Auto_004691cc(uint8_t* arg0, void* arg1) {
uint8_t* p;
uint8_t* r7;
uint8_t* r4;
p = arg0;
*(uint32_t*)p = DAT_00469244;
p += 8;
p[0] = 7;
p[1] = 0;
*(uint32_t*)(p + 4) = 0;
p[2] = 0;
p[3] = 0;
r7 = (uint8_t*)f_003e6a1c(p + 0x44);
r4 = r7 - 0x3c;
f_002fe954(r4, 0x68);
*(uint32_t*)(r4 + 0x1c) = 0;
*(uint32_t*)(r7 + 0x1ac) = 0x880;
r4 = r7 - 0x4c;
f_00468f50(r4);
f_004668ec(r4, arg1);
return r4;
}
