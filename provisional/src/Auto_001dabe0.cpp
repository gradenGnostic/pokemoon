// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void*);
void* FUN_0018dec0(void*,void*);
void FUN_0017b204(void*);
void* FUN_00100d94(void*,void*);
void FUN_0017ad6c(void*,void*);
extern "C" uint32_t Auto_001dabe0(void* arg0, void* arg1, void* arg2) __asm__("Auto_001dabe0");
extern "C" uint32_t Auto_001dabe0(void* arg0, void* arg1, void* arg2) {
uint8_t* r6 = (uint8_t*)arg0;
uint8_t* r5 = (uint8_t*)arg1;
uint8_t* r8 = (uint8_t*)arg2;
void* tmp = FUN_00232050(arg0);
uint8_t* r4 = tmp ? (uint8_t*)*(void**)((uint8_t*)tmp + 0xc) + 0x50 : (uint8_t*)0x50;
((void(*)(void*))*(void**)((uint8_t*)*(void**)r4 + 8))(r4);
void* found = FUN_0018dec0(r6 + 0x50, arg1);
if (!found) {
    ((void(*)(void*))*(void**)((uint8_t*)*(void**)r4 + 0xc))(r4);
    return 0;
}
uint8_t b1 = *(uint8_t*)(r5 + 0x65);
uint8_t* r7 = (uint8_t*)found + 4;
if (b1 == 0) FUN_0017b204(r5);
uint8_t b2 = *(uint8_t*)(r7 + 0x65);
uintptr_t sb = (uintptr_t)*(void**)(r5 + 0x60);
if (b2 == 0) FUN_0017b204(r7);
r5 = r7;
void* cmp = FUN_00100d94(*(void**)(r5 + 0x60), (void*)sb);
if (!cmp) {
    ((void(*)(void*))*(void**)((uint8_t*)*(void**)r4 + 0xc))(r4);
    return 0;
}
FUN_0017ad6c(r8, (uint8_t*)found + 4);
((void(*)(void*))*(void**)((uint8_t*)*(void**)r4 + 0xc))(r4);
return 1;
}
