// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0033d37c(void* arg0);
void FUN_003e6c40(uint32_t arg0);
void FUN_0015b690(void* arg0, uint32_t arg1);
void FUN_0034ae28(void* arg0);
extern void** PTR_0015b878;
extern "C" void Auto_0015b800(void* arg0) __asm__("Auto_0015b800");
extern "C" void Auto_0015b800(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
if (*(uint8_t*)(base + 0x42C) == 0) return;
for (;;) {
    if (FUN_0033d37c(*(void**)base) != 0) {
        uint8_t v = *(uint8_t*)(*(uint8_t**)base + 0x442);
        *(uint8_t*)(base + 0x0E) = v;
        FUN_003e6c40(2);
        FUN_0015b690(arg0, (uint32_t)v);
        *(uint8_t*)(base + 0x42C) = 0;
        return;
    }
    FUN_0034ae28(*PTR_0015b878);
    if (*(uint8_t*)(base + 0x42C) == 0) return;
}
}
