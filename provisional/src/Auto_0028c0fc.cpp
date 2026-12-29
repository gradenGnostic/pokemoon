// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_DAT_0028C174;
extern float DAT_0028C178;
extern "C" void Auto_0028c0fc(void* arg0, void* arg1) __asm__("Auto_0028c0fc");
extern "C" void Auto_0028c0fc(void* arg0, void* arg1) {
uint8_t* base = *(uint8_t**)((uint8_t*)arg0 + 0xDC);
uint8_t* globalBase = *(uint8_t**) &PTR_DAT_0028C174;
int32_t sval = *(int32_t*)((uint8_t*)arg1 + 4);
uint32_t r3 = *(uint32_t*)((uint8_t*)arg1 + 0x15C);
float s1 = (float)sval;
float s0 = DAT_0028C178;
uint8_t* b500 = base + 0x500;
uint16_t off58 = *(uint16_t*)(b500 + 0x58);
uint16_t flags = *(uint16_t*)(b500 + 0x4E);
uint8_t* entry = base + off58;
float s3 = *(float*)(entry + 4);
uint32_t f8 = *(uint32_t*)(entry + 8);
float s2 = *(float*)(entry + 0);
s1 = s1 * s3;
{
    int32_t si = (int32_t)s1;
    uint32_t idx = ((uint32_t)((int32_t)r3 * (int32_t)f8 + si)) & 0x7F;
    float s1t = *(float*)(globalBase + ((uintptr_t)idx << 2));
    s0 = s0 - (s1t * s2);
}
if ((flags & 2) != 0) {
    *(float*)((uint8_t*)arg1 + 0xB4) = s0;
}
{
    uint16_t flags2 = *(uint16_t*)(b500 + 0x4E);
    if ((flags2 & 4) != 0) {
        *(float*)((uint8_t*)arg1 + 0xB8) = s0;
    }
}
return;
}
