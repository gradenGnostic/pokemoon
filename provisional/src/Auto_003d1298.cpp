// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003576a8(void*);
void FUN_003e60fc(void*, void*);
void FUN_003d0f78(void*);
void FUN_0027f0c0(void*);
extern "C" void* Auto_003d1298(void* arg0) __asm__("Auto_003d1298");
extern "C" void* Auto_003d1298(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t lit1 = *(uint32_t*)(uintptr_t)0x003D12EC;
*(uint32_t*)(self + 0) = lit1;
*(uint32_t*)(self + 4) = lit1 + 0x20;
void* r = FUN_003576a8((void*)(uintptr_t)lit1);
FUN_003e60fc(r, (void*)(self + 4));
FUN_003d0f78((void*)self);
uint8_t* p = self + 0x15E4;
*(uint32_t*)p = *(uint32_t*)(uintptr_t)0x003D12F0;
if (*(uint8_t*)(p + 0x10) != 0) {
    FUN_0027f0c0((void*)p);
}
return (void*)self;
}
