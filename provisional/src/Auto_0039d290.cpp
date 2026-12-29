// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_004a54b4(void*);
void* FUN_004a5674(void*);
void* FUN_0010f884(void*);
extern "C" void* Auto_0039d290(void* arg0, uint32_t arg1) __asm__("Auto_0039d290");
extern "C" void* Auto_0039d290(void* arg0, uint32_t arg1) {
void* self = arg0;
uint8_t* s = (uint8_t*)self;
void* p = *(void**)(s + arg1 * 4 + 0x338);
if (p != 0) {
    void* a = FUN_004a54b4(*(void**)(s + 0xf8));
    float f0 = *(float*)a;
    float f1 = *((float*)a + 1);
    float f2 = *((float*)a + 2);
    void* b = FUN_004a5674(*(void**)(s + 0xf8));
    float g0 = *(float*)b;
    float g1 = *((float*)b + 1);
    float g2 = *((float*)b + 2);
    float g3 = *((float*)b + 3);
    void* p2 = *(void**)(s + arg1 * 4 + 0x338);
    float* d1 = (float*)((uint8_t*)p2 + 0x30);
    d1[0] = f0;
    d1[1] = f1;
    d1[2] = f2;
    float* d2 = (float*)((uint8_t*)p2 + 0x3c);
    d2[0] = g0;
    d2[1] = g1;
    d2[2] = g2;
    d2[3] = g3;
    return FUN_0010f884(p2);
}
return 0;
}
