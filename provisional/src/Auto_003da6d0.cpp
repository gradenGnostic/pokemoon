// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001076a8(void*);
uint32_t FUN_00286e60(uint32_t*);
void FUN_00107730(void*);
extern "C" void Auto_003da6d0(void* arg0, uint32_t* arg1) __asm__("Auto_003da6d0");
extern "C" void Auto_003da6d0(void* arg0, uint32_t* arg1) {
FUN_001076a8((void*)((uintptr_t)arg0 + 0x2cu));
if (((*arg1) & 0x80000000u) != 0u) {
    if (*(uint8_t*)((uintptr_t)arg0 + 0x28u) != 0u && *arg1 == *(const uint32_t*)(uintptr_t)0x003DA738) {
        *(uint8_t*)((uintptr_t)arg0 + 0x10u) = 1u;
    } else {
        uint32_t tmp = FUN_00286e60(arg1);
        *(uint32_t*)((uintptr_t)arg0 + 0x1cu) = tmp;
        *(uint8_t*)((uintptr_t)arg0 + 0x0du) = 1u;
    }
} else {
    *(uint8_t*)((uintptr_t)arg0 + 0x10u) = 1u;
}
FUN_00107730((void*)((uintptr_t)arg0 + 0x2cu));
}
