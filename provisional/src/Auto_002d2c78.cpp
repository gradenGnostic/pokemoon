// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0048ee3c(void* arg0, uint32_t arg1);
void* FUN_004996f0(void* arg0, uint32_t arg1);
void* FUN_00499674(void* arg0, uint32_t arg1);
extern const float DAT_002d2d6c;
extern const float DAT_002d2d70;
extern const float DAT_002d2d74;
extern const uint32_t DAT_002d2d78;
extern "C" void Auto_002d2c78(void* arg0, uint32_t arg1) __asm__("Auto_002d2c78");
extern "C" void Auto_002d2c78(void* arg0, uint32_t arg1) {
void* sl = FUN_0048ee3c(*(void**)((uint8_t*)arg0 + 0x60), 0);
void* base = FUN_004996f0(sl, 0x17);
float s0 = *(float*)((uint8_t*)base + 0x40);
s0 = (s0 - DAT_002d2d6c - DAT_002d2d6c) * DAT_002d2d70;
float s17 = s0;
float s16 = DAT_002d2d74;
if (arg1 != 0) {
    uint8_t* table = (uint8_t*)(uintptr_t)DAT_002d2d78;
    uint8_t stackbuf[4];
    *(uint32_t*)stackbuf = *(uint32_t*)(table - 4);
    uint32_t i = 0;
    do {
        void* entry = FUN_00499674(sl, *(uint32_t*)(table + i * 4));
        *(float*)((uint8_t*)entry + 0x1C) = s16;
        *(float*)((uint8_t*)entry + 0x20) = s17;
        *(float*)((uint8_t*)entry + 0x24) = s16;
        uint8_t b44 = *(uint8_t*)((uint8_t*)entry + 0x44);
        s17 = s17 - DAT_002d2d6c;
        *(uint8_t*)((uint8_t*)entry + 0x44) = (uint8_t)((b44 & 0xEF) | 0x10);
        uint8_t idx = *(uint8_t*)((uint8_t*)arg0 + 0xA0);
        uint8_t d1 = *(uint8_t*)((uint8_t*)entry + 0xD1);
        uint8_t d0 = *(uint8_t*)((uint8_t*)entry + 0xD0);
        uint8_t v2 = stackbuf[idx];
        uint8_t neq = (uint8_t)(((d1 & 3) != v2) ? 1 : 0);
        *(uint8_t*)((uint8_t*)entry + 0xD0) = (uint8_t)(d0 | (uint8_t)(neq << 2));
        if (neq != 0) {
            *(uint8_t*)((uint8_t*)entry + 0xD1) = (uint8_t)((d1 & 0xFC) | (v2 & 3));
        }
        i++;
    } while (i < arg1);
}
}
