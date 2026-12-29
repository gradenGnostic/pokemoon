// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t DAT_003aa194;
void FUN_00358090(void* arg0);
void* FUN_00358160(void* arg0, uint32_t arg1, uint32_t arg2);
void FUN_001074bc(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint32_t Auto_003aa0a8(void* arg0, void* arg1) __asm__("Auto_003aa0a8");
extern "C" uint32_t Auto_003aa0a8(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
if (*(self + 0x18) != 0) {
    return 0;
}
if (*(void**)(self + 0x54) != 0) {
    FUN_00358090(*(void**)(self + 0x54));
    *(void**)(self + 0x54) = 0;
}
*(uint32_t*)(self + 0x58) = 0;
*(uint32_t*)(self + 0x5c) = 0;
void* r = FUN_00358160(arg1, 1000u, 32u);
*(void**)(self + 0x54) = r;
*(uint32_t*)(self + 0x58) = 0;
*(uint32_t*)(self + 0x5c) = 0;
if (r == 0) {
    FUN_001074bc(0, 0, 0);
    for (;;) { }
}
if (*(void**)(self + 0x60) != 0) {
    FUN_00358090(*(void**)(self + 0x60));
    *(void**)(self + 0x60) = 0;
}
*(uint32_t*)(self + 0x64) = 0;
*(uint32_t*)(self + 0x68) = 0;
r = FUN_00358160(arg1, DAT_003aa194, 32u);
*(void**)(self + 0x60) = r;
*(uint32_t*)(self + 0x64) = 0;
*(uint32_t*)(self + 0x68) = 0;
if (r == 0) {
    FUN_001074bc(0, 0, 0);
    for (;;) { }
}
*(self + 0x18) = 1;
*(self + 0x70) = 0;
*(uint32_t*)(self + 0x6c) = 0;
return 1;
}
