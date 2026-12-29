// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_00358090(void* arg0);
void* sub_00306A2C(uint32_t arg0, void* arg1, uint32_t arg2, uint32_t arg3);
void sub_001048B4(void* arg0);
extern "C" void Auto_002e84e0(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, float arg4) __asm__("Auto_002e84e0");
extern "C" void Auto_002e84e0(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, float arg4) {
uint8_t* p = (uint8_t*)arg0;
void* v = *(void**)(p + 4);
if (v != 0) {
    sub_00358090(v);
    *(void**)(p + 4) = 0;
}
v = *(void**)(p + 0xC);
if (v != 0) {
    sub_00358090(v);
    *(void**)(p + 0xC) = 0;
}
v = *(void**)(p + 0x14);
if (v != 0) {
    sub_00358090(v);
    *(void**)(p + 0x14) = 0;
}
void* r = sub_00306A2C(0x5DU, arg1, 1U, 0xFFU);
sub_001048B4(r);
}
