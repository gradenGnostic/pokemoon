// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0058b0cc(void* arg0);
void FUN_00190d74(void* arg0);
extern uint32_t DAT_003de3fc;
extern "C" void* Auto_003de36c(void* arg0) __asm__("Auto_003de36c");
extern "C" void* Auto_003de36c(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)p = DAT_003de3fc;
FUN_0058b0cc(p + 4);
uint8_t* b = p + 4;
if (*(uintptr_t*)(b + 0x10) != (uintptr_t)0) {
    FUN_0058b0cc(b);
    uint8_t* n = *(uint8_t**)(b + 0x10);
    *(uint8_t**)n = *(uint8_t**)(b + 4);
    *(uint8_t**)(b + 4) = n;
    uint8_t* cur = *(uint8_t**)b;
    while (cur != (uint8_t*)0) {
        uint8_t* next = *(uint8_t**)cur;
        *(uint8_t**)b = next;
        FUN_00190d74(*(void**)(cur + 8));
        FUN_00190d74((void*)cur);
        cur = *(uint8_t**)b;
    }
    *(uintptr_t*)(b + 4) = 0;
    *(uintptr_t*)(b + 8) = 0;
    *(uintptr_t*)(b + 0xc) = 0;
}
return arg0;
}
