// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003577c8(void);
uint32_t FUN_00356964(void* arg0, uint32_t arg1);
uint32_t FUN_0034a384(void* arg0, void* arg1);
uint32_t FUN_0034a620(void* arg0, void* arg1);
void FUN_00356f64(void* arg0, uint32_t arg1);
void FUN_0030ac78(uint32_t arg0, uint32_t arg1);
extern void* PTR_003c3a20;
extern void* PTR_003c3a24;
extern "C" void Auto_003c3984(void* arg0, uint32_t arg1) __asm__("Auto_003c3984");
extern "C" void Auto_003c3984(void* arg0, uint32_t arg1) {
void* tmp;
tmp = FUN_003577c8();
if (FUN_00356964(tmp, 4) != 0) {
    return;
}
tmp = FUN_003577c8();
{
    uint8_t* r4 = *(uint8_t**)((uint8_t*)tmp + 0x1c);
    if (r4 != 0) {
        uint32_t idx = arg1 & 0xffu;
        uint8_t* entry = ((uint8_t**)PTR_003c3a20)[idx];
        uint8_t* base = *(uint8_t**)PTR_003c3a24;
        uint32_t v7 = *(uint32_t*)(entry + 0x20);
        uint16_t v6 = (uint16_t)FUN_0034a384(base, entry);
        uint16_t v0 = (uint16_t)FUN_0034a620(base, entry);
        *(uint32_t*)(r4 + 0x74) = v7;
        *(uint16_t*)(r4 + 0x7c) = v6;
        *(uint16_t*)(r4 + 0x7e) = v0;
    }
}
tmp = FUN_003577c8();
FUN_00356f64(tmp, arg1);
FUN_0030ac78(*(uint32_t*)((uint8_t*)arg0 + 8), arg1);
}
