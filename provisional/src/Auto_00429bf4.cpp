// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00107374(uint32_t);
void* FUN_00105500(uint32_t, void*);
void FUN_0031f2d4(void*, void*);
void FUN_0031f21c(void*, void*);
uint32_t FUN_003aa76c(void);
uint32_t FUN_003aeaf4(void);
void FUN_003a95d0(uint32_t);
void FUN_003a9924(void*, uint32_t);
void* FUN_003f0c98(void*);
void FUN_0045de90(void*, float, float, float, float);
extern float G_00429cac;
extern "C" void Auto_00429bf4(void* arg0, int32_t arg1) __asm__("Auto_00429bf4");
extern "C" void Auto_00429bf4(void* arg0, int32_t arg1) {
(void)arg1;
void* r5 = FUN_00107374(0xbu);
void* r0 = FUN_00105500(0x1cu, r5);
if (r0 != nullptr) FUN_0031f2d4(r0, r5);
*(void**)((uint8_t*)arg0 + 0x190) = r0;
void* r1 = *(void**)((uint8_t*)arg0 + 0xac);
FUN_0031f21c(r0, r1);
uint8_t b1 = *((uint8_t*)arg0 + 0xb8);
uint16_t h0 = *(uint16_t*)((uint8_t*)arg0 + 0xb0);
float s4 = *(float*)((uint8_t*)arg0 + 0xac);
float s0 = *(float*)((uint8_t*)arg0 + 0xb4);
int32_t one = 1;
float s1 = *(float*)((uint8_t*)arg0 + 0xbc);
float s2 = *(float*)((uint8_t*)arg0 + 0xc0);
float s3 = *(float*)((uint8_t*)arg0 + 0xc4);
int32_t zero = 0;
*((uint8_t*)arg0 + 0xce) = b1;
*((uint8_t*)arg0 + 0xcc) = (uint8_t)one;
*(float*)((uint8_t*)arg0 + 0xd0) = s4;
*((uint8_t*)arg0 + 0xcd) = (uint8_t)zero;
*(uint16_t*)((uint8_t*)arg0 + 0xd4) = h0;
*(float*)((uint8_t*)arg0 + 0xd8) = s0;
*(float*)((uint8_t*)arg0 + 0xdc) = s1;
*(float*)((uint8_t*)arg0 + 0xe0) = s2;
*(float*)((uint8_t*)arg0 + 0xe4) = s3;
int32_t r = FUN_003aa76c();
if (r != 0) {
    r = FUN_003aeaf4();
    if (r == 0) {
        FUN_003a95d0(0xau);
        *((uint8_t*)arg0 + 0x1a4) = (uint8_t)one;
    }
}
FUN_003a9924((void*)0x10000, 0u);
void* p = *(void**)((uint8_t*)arg0 + 0xc8);
if (p != nullptr) *((uint8_t*)p) = (uint8_t)one;
void* q = FUN_003f0c98((uint8_t*)arg0 + 0xcc);
*(void**)((uint8_t*)arg0 + 0x174) = q;
*(uint32_t*)((uint8_t*)arg0 + 0x08) = (uint32_t)zero;
FUN_0045de90((uint8_t*)arg0 + 0x18, G_00429cac, G_00429cac, G_00429cac, G_00429cac);
}
