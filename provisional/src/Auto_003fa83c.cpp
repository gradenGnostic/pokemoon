// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_01076a8(void*);
void FUN_0107730(void*);
void FUN_003f84e0(void*, uint32_t, uint32_t);
void FUN_003f8168(void*);
void FUN_0035eb44(uint32_t);
uint32_t FUN_0035f20c(void*);
extern "C" uint32_t Auto_003fa83c(void* arg0) __asm__("Auto_003fa83c");
extern "C" uint32_t Auto_003fa83c(void* arg0) {
for (;;) {
    FUN_01076a8((uint8_t*)arg0 + 0xc);
    int8_t l_flag = *(int8_t*)((uint8_t*)arg0 + 8);
    FUN_0107730((uint8_t*)arg0 + 0xc);
    if (l_flag == 0) break;
    void* l_p = *(void**)((uint8_t*)arg0 + 4);
    if (l_p != (void*)0) {
        FUN_003f84e0(l_p, 0x1e, 0);
        FUN_003f8168(*(void**)((uint8_t*)arg0 + 4));
    }
    FUN_0035eb44(0x64);
}
return FUN_0035f20c(*(void**)((uint8_t*)arg0 + 0x18));
}
