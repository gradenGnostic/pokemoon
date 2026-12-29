// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00187460;
void FUN_0027e624(void*, uint32_t);
void FUN_0027e9a0(void*, void*, uint32_t);
void FUN_0027ea6c(void*, void*);
extern "C" void Auto_00187360(void* arg0, void* arg1, uint32_t* arg2, uint32_t arg3, void* arg4) __asm__("Auto_00187360");
extern "C" void Auto_00187360(void* arg0, void* arg1, uint32_t* arg2, uint32_t arg3, void* arg4) {
uint8_t local[0x6c];
*(void**)local = DAT_00187460;
local[0x68] = 0;
FUN_0027e624(local, 0);
if (!local[0x68]) FUN_0027e9a0(local, (uint8_t*)arg0 + 0x2c, 0x40);
for (int32_t i = 0; i < (int32_t)arg3; ++i) {
    void* p = ((void**)arg1)[i];
    uint32_t n = ((const uint32_t*)arg2)[i];
    if (p && n) {
        if (!local[0x68]) FUN_0027e9a0(local, p, n);
    }
}
if (!local[0x68]) {
    FUN_0027ea6c(local, local + 0x58);
    local[0x68] = 1;
}
uint8_t* o = (uint8_t*)arg4;
if (!o[0x68]) FUN_0027e9a0(o, (uint8_t*)arg0 + 0x6d, 0x40);
if (!o[0x68]) FUN_0027e9a0(o, local + 0x58, 0x10);
if (!o[0x68]) {
    FUN_0027ea6c(o, o + 0x58);
    o[0x68] = 1;
}
}
