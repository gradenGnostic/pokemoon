// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002d8ad0(void*);
void* FUN_002e6b18(void*);
int32_t FUN_00498fd8(void*, uint32_t, uint32_t);
uint32_t FUN_002d8c2c(void*, uint32_t);
void FUN_002ec3ac(void*, uint32_t);
extern "C" uint32_t Auto_002e1d54(void* arg0, void* arg1) __asm__("Auto_002e1d54");
extern "C" uint32_t Auto_002e1d54(void* arg0, void* arg1) {
if (*(void**)((uint8_t*)arg0 + 0x88) == 0) {
    return 0;
}
if (*(uint8_t*)(*(uint8_t**)((uint8_t*)arg0 + 0xD0) + 0x24) != 0) {
    return 1;
}
void* c8 = *(void**)((uint8_t*)arg0 + 0xC8);
if (c8 != 0) {
    FUN_002d8ad0(c8);
}
void* r6 = FUN_002e6b18(*(void**)((uint8_t*)arg0 + 0xA4));
if (FUN_00498fd8(arg1, 0x10, 0) != 0) {
    void* c8b = *(void**)((uint8_t*)arg0 + 0xC8);
    if (c8b != 0) {
        uint32_t v = FUN_002d8c2c(c8b, 3);
        if (v <= 6) {
            FUN_002ec3ac(r6, v);
        }
    }
} else if (FUN_00498fd8(arg1, 0x20, 0) != 0) {
    FUN_002ec3ac(r6, 7);
}
return 1;
}
