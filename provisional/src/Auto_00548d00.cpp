// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00214188(void*, void*);
void FUN_00190d74(void*);
void* FUN_002142a4(void*);
extern "C" uint32_t* Auto_00548d00(uint32_t* arg0) __asm__("Auto_00548d00");
extern "C" uint32_t* Auto_00548d00(uint32_t* arg0) {
uint8_t* base = (uint8_t*)arg0;
*(uint32_t*)base = *(uint32_t*)(uintptr_t)0x00548D94u;
FUN_00214188(*(void**)(uintptr_t)0x00548D98u, arg0);
void* arr = *(void**)(base + 8);
if (arr != 0) {
    uint32_t* countPtr = *(uint32_t**)(uintptr_t)0x00548D9Cu;
    uint32_t i = 0;
    while (i < *countPtr) {
        uint8_t* elem = (uint8_t*)arr + i * 20u;
        (*(void (**)(void*))(*(void**)elem))(elem);
        ++i;
    }
    FUN_00190d74(arr);
    *(void**)(base + 8) = 0;
}
return (uint32_t*)FUN_002142a4((void*)arg0);
}
