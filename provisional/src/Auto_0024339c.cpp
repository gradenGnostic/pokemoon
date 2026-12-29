// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0017b020(void* arg0);
void FUN_00479210(void* arg0);
void FUN_001823e0(void* arg0);
extern "C" uint32_t Auto_0024339c(void* arg0, void* arg1, void* arg2) __asm__("Auto_0024339c");
extern "C" uint32_t Auto_0024339c(void* arg0, void* arg1, void* arg2) {
uint8_t* r4 = (uint8_t*)arg0;
uint8_t* r5p = (uint8_t*)arg1;
uint8_t* r7p = (uint8_t*)arg2;
uint8_t* r8 = (uint8_t*)(uintptr_t)*(uint32_t*)(uintptr_t)0x00243470u;
uint8_t* r6 = r4 + 4;
uint8_t* p = (uint8_t*)(uintptr_t)*(uint32_t*)(r8 + 0x64);
uint8_t* q = (uint8_t*)(uintptr_t)*(uint32_t*)(p + 0x150);
*(uint32_t*)(q + 4) = *(uint32_t*)(q + 4) + 2;
if (*(uint8_t*)(r5p + 0x64) == 0) {
    FUN_0017b020((void*)r5p);
}
uint16_t v = *(uint16_t*)((uint8_t*)(uintptr_t)*(uint32_t*)(r5p + 4) + 6);
uint16_t sw = (uint16_t)(((v & 0xFFu) << 8) | ((v >> 8) & 0xFFu));
FUN_00479210((void*)r6);
*(uint16_t*)((uint8_t*)(uintptr_t)*(uint32_t*)(r6 + 4) + 6) = (uint16_t)(((sw & 0xFFu) << 8) | ((sw >> 8) & 0xFFu));
*(uint8_t*)(r6 + 0x65) = 0;
uint32_t tmp[4];
tmp[0] = 0;
tmp[1] = 0;
tmp[2] = 0;
tmp[3] = 0;
uint32_t lo = *(uint32_t*)(r7p + 0);
uint32_t hi = *(uint32_t*)(r7p + 4);
if ((lo | hi) != 0) {
    FUN_001823e0((void*)(&tmp[2]));
    *(uint32_t*)(r4 + 0x78) = tmp[2] - *(uint32_t*)(r7p + 0);
}
p = (uint8_t*)(uintptr_t)*(uint32_t*)(r8 + 0x64);
q = (uint8_t*)(uintptr_t)*(uint32_t*)(p + 0x150);
uint32_t c = *(uint32_t*)(q + 4);
if (c > 2) {
    *(uint32_t*)(q + 4) = c - 2;
} else {
    *(uint32_t*)(q + 4) = 0;
}
FUN_001823e0((void*)(&tmp[0]));
*(uint32_t*)(r4 + 0x80) = tmp[0];
*(uint32_t*)(r4 + 0x84) = tmp[1];
return 1;
}
