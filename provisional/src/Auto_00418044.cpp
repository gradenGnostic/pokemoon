// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_004A5D00(void* arg0);
uint32_t sub_004A59A0(void* arg0);
extern "C" uint8_t* Auto_00418044(uint8_t* arg0, void* arg1, uint32_t arg2) __asm__("Auto_00418044");
extern "C" uint8_t* Auto_00418044(uint8_t* arg0, void* arg1, uint32_t arg2) {
uint32_t i = 0;
while (i < 14) {
    uint8_t* entry = arg0 + i * 0xD8 + 0x114;
    uint32_t mode = (i == 0) ? 2 : arg2;
    if (sub_004A5D00(entry) != 0) {
        if (sub_004A59A0(entry) != 0) {
            uint8_t* vt = *(uint8_t**)entry;
            void (*fn)(void*, uint32_t, void*, uint32_t) = *(void (**)(void*, uint32_t, void*, uint32_t))(vt + 0x38);
            fn(entry, 0, arg1, mode);
        }
    }
    i = i + 1;
}
return arg0;
}
