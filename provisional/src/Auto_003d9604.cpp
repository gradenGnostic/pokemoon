// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_003D967C;
void* FUN_003576A8(void* arg0);
void FUN_003E60FC(void* arg0, void* arg1);
void FUN_003D9998(void* arg0, void* arg1);
void FUN_003D99DC(void* arg0);
void FUN_00358090(void* arg0);
void* FUN_0030181C(void* arg0);
extern "C" void* Auto_003d9604(void* arg0) __asm__("Auto_003d9604");
extern "C" void* Auto_003d9604(void* arg0) {
uint32_t v = g_003D967C;
*(uint32_t*)arg0 = v;
*(uint32_t*)((uint8_t*)arg0 + 4) = v + 0x20;
void* r = FUN_003576A8((void*)(uintptr_t)v);
FUN_003E60FC(r, (void*)((uint8_t*)arg0 + 4));
if (*(uint8_t*)((uint8_t*)arg0 + 0xb50) != 0) {
    void* p = *(void**)((uint8_t*)arg0 + 0xb5c);
    if (p != (void*)0) {
        FUN_003D9998(p, arg0);
        FUN_003D99DC(*(void**)((uint8_t*)arg0 + 0xb5c));
        p = *(void**)((uint8_t*)arg0 + 0xb5c);
        if (p != (void*)0) {
            FUN_00358090(p);
            *(void**)((uint8_t*)arg0 + 0xb5c) = (void*)0;
        }
    }
    *(uint8_t*)((uint8_t*)arg0 + 0xb50) = 0;
}
return FUN_0030181C(arg0);
}
