// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0x232050(void*);
void FUN_0x5935d8(void*, void*, void*);
void FUN_0x592644(void*);
extern "C" void Auto_001804ec(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_001804ec");
extern "C" void Auto_001804ec(void* arg0, uint32_t arg1, uint32_t arg2) {
void* obj = FUN_0x232050(arg0);
void* r5;
if (obj) r5 = (uint8_t*)*(void**)((uint8_t*)obj + 0x0c) + 0x50;
else r5 = (void*)0x50;
((void(*)(void*))(*(void***)r5)[2])(r5);
uint32_t local = 0;
uint32_t tmp[2] = { (uint32_t)arg1, arg2 };
FUN_0x5935d8(&local, (uint8_t*)arg0 + 0xc8, tmp);
uint32_t r1 = *(uint32_t*)((uint8_t*)arg0 + 0xe8);
uint32_t r3 = *(uint32_t*)((uint8_t*)arg0 + 0xec);
if (r1 != r3) {
    *(uint32_t*)((uint8_t*)arg0 + 0xe8) = r1 + 4;
    if (r1 != 0) *(uint32_t*)r1 = (uint32_t)arg1;
} else {
    FUN_0x592644((uint8_t*)arg0 + 0xe4);
}
((void(*)(void*))(*(void***)r5)[3])(r5);
}
