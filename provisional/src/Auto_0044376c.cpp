// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00107374(uint32_t);
uint32_t FUN_004a8244(void*);
uint32_t FUN_004436c0(void*);
uint32_t FUN_0039a740(void*);
uint32_t FUN_00431790(void*);
uint32_t FUN_0043dda0(void*);
uint32_t FUN_003965c4(void*);
uint32_t FUN_0043e7ec(void*);
uint32_t FUN_00357788(void);
uint32_t FUN_004728c8(void);
extern "C" void* Auto_0044376c(void* arg0, void* arg1) __asm__("Auto_0044376c");
extern "C" void* Auto_0044376c(void* arg0, void* arg1) {
void* r5 = arg0;
void* r4 = arg1;
*(void**)((uint8_t*)r5 + 0x18) = FUN_00107374(3);
((void (*)(void*, void*))(((void**)*(void**)r5)[8]))(r5, r4);
void* r0 = *(void**)((uint8_t*)r4 + 0x24);
r0 = *(void**)((uint8_t*)r0 + 4);
void* r5p = (uint8_t*)r0 + 0x1590;
void* r6 = (uint8_t*)r0 + 0x38c0;
if (FUN_004a8244(r6) == 0) {
    FUN_004436c0(r6);
    FUN_0039a740(r5p);
    r0 = *(void**)((uint8_t*)r4 + 0x24);
    r0 = *(void**)((uint8_t*)r0 + 0xc);
    FUN_00431790(r0);
    r0 = *(void**)((uint8_t*)r4 + 0x24);
    r0 = *(void**)((uint8_t*)r0 + 4);
    r0 = (uint8_t*)r0 + 0x69600;
    FUN_0043dda0(r0);
    r0 = *(void**)((uint8_t*)r4 + 0x24);
    FUN_003965c4(r0);
    r0 = *(void**)((uint8_t*)r4 + 0x24);
    r0 = *(void**)((uint8_t*)r0 + 4);
    r0 = (uint8_t*)r0 + 0x4ef20;
    FUN_0043e7ec(r0);
    FUN_00357788();
    FUN_004728c8();
}
return r6;
}
