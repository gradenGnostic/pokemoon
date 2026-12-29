// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00309f80(void* arg0, uint32_t arg1);
void FUN_002f2c4c(void* arg0);
int32_t FUN_002f2b4c(void* arg0);
void FUN_00411fdc(void* arg0);
extern "C" bool Auto_002fc66c(uint8_t* arg0) __asm__("Auto_002fc66c");
extern "C" bool Auto_002fc66c(uint8_t* arg0) {
uint32_t state = *(uint32_t*)(arg0 + 0xC0);
if (state == 0) {
    uint8_t* p = *(uint8_t**)(arg0 + 8);
    uint32_t v = *(uint32_t*)(p + 0x6C);
    if (v == *(uint32_t*)arg0) {
        FUN_00309f80(p, 2);
    }
    FUN_002f2c4c(*(void**)(arg0 + 0x84));
    *(uint32_t*)(arg0 + 0xC0) = *(uint32_t*)(arg0 + 0xC0) + 1;
} else if (state == 1) {
    if (FUN_002f2b4c(*(void**)(arg0 + 0x84)) != 0) {
        *(uint32_t*)(arg0 + 0xC0) = *(uint32_t*)(arg0 + 0xC0) + 1;
    }
} else if (state == 2) {
    if (*(uint8_t*)(arg0 + 0x98) == 1) {
        FUN_00411fdc(*(void**)(arg0 + 0x94));
    }
    *(uint32_t*)(arg0 + 0xC0) = *(uint32_t*)(arg0 + 0xC0) + 1;
}
return *(uint32_t*)(arg0 + 0xC0) == 3;
}
