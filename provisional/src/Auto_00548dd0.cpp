// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00190d74(void*);
extern "C" void Auto_00548dd0(void* arg0) __asm__("Auto_00548dd0");
extern "C" void Auto_00548dd0(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
void* arr = *(void**)(base + 8);
if (arr != 0) {
    uint32_t* countPtr = *(uint32_t**)(uintptr_t)0x00548E34u;
    uint32_t i = 0;
    while (i < *countPtr) {
        uint8_t* elem = (uint8_t*)arr + i * 20u;
        (*(void (**)(void*))(*(void**)elem))(elem);
        ++i;
    }
    FUN_00190d74(arr);
    *(void**)(base + 8) = 0;
}
}
