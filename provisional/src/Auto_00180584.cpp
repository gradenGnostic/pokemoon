// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_00232050(void* arg0);
void sub_005935D8(void* arg0, void* arg1, void* arg2, void* arg3);
extern "C" void Auto_00180584(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00180584");
extern "C" void Auto_00180584(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* obj = (uint8_t*)sub_00232050((void*)arg0);
uint8_t* base = obj ? *(uint8_t**)(obj + 0x0C) : (uint8_t*)0;
uint8_t* r4 = base + 0x50;
void (**vt)(void*) = *(void (***)(void*))r4;
vt[2]((void*)r4);
uint32_t tmp[2];
tmp[0] = arg1;
tmp[1] = arg2;
uint32_t outv;
sub_005935D8((void*)&outv, (void*)(arg0 + 0xAC), (void*)tmp, (void*)tmp);
vt = *(void (***)(void*))r4;
vt[3]((void*)r4);
}
