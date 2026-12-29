// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float g_004298e0;
void* FUN_003f097c(void*);
void FUN_0045de90(void*, float, float, float, float);
extern "C" void Auto_004298e0(void* arg0, uint32_t arg1) __asm__("Auto_004298e0");
extern "C" void Auto_004298e0(void* arg0, uint32_t arg1) {
uint8_t* o = (uint8_t*)arg0;
uint8_t* obj = *(uint8_t**)(o + 0xac);
uint8_t t = obj[0];
if (t == 1) {
    obj[0xc] = 1;
    o[0x4b8] = 2;
    *(uint32_t*)(o + 0x4bc) = *(uint32_t*)(obj + 4);
} else if (t == 2) {
    obj[0xc] = 3;
    o[0x4b8] = 1;
    *(uint32_t*)(o + 0x4bc) = *(uint32_t*)(obj + 4);
} else if (t == 3) {
    obj[0xc] = 5;
    o[0x4b8] = 3;
    *(uint32_t*)(o + 0x4c0) = *(uint32_t*)(obj + 8);
} else {
    o[0x4b8] = 0;
}
void* r0 = FUN_003f097c(o + 0xb0);
float c = g_004298e0;
*(void**)(o + 0x4c8) = r0;
*(uint32_t*)(o + 8) = 0;
FUN_0045de90(o + 0x18, c, c, c, c);
}
