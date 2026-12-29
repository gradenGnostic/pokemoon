// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002e0cb8(void*,uint32_t);
int32_t FUN_00492da4(void*);
int32_t FUN_00492d4c(void*,int32_t);
extern "C" void Auto_002da7fc(void* arg0, void* arg1) __asm__("Auto_002da7fc");
extern "C" void Auto_002da7fc(void* arg0, void* arg1) {
uint8_t* dest = (uint8_t*)arg0;
uint8_t* src = (uint8_t*)arg1;
dest[0x2C] = (src[0xB5] != 0) ? 1 : 0;
*(uint32_t*)(dest + 0x30) = src[0xB6];
dest[0x34] = src[0xB7];
dest[0x35] = src[0xB8];
*(void**)(dest + 0x40) = (void*)(src + 0xB4);
*(void**)(dest + 0x44) = (void*)(src + 0xE4);
*(void**)(dest + 0x48) = (void*)(src + 0xC0);
*(void**)(dest + 0x4C) = (void*)(src + 0xC4);
for (uint32_t i = 0; i < 6; ++i) {
    uint8_t val = 0;
    void* base = *(void**)(dest + 8);
    if (base != 0) {
        void* x = FUN_002e0cb8(base, i);
        if (x != 0 && FUN_00492da4(x) == 0) {
            val = (uint8_t)(FUN_00492d4c(x, 2) ^ 1);
        }
    }
    dest[0x36 + i] = val;
}
}
