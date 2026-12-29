// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_004170e4(void* arg0);
void FUN_003ecb1c(void* arg0);
extern float DAT_003ecb14;
extern float DAT_003ecb18;
extern "C" void Auto_003eca1c(void* arg0, uint32_t* arg1) __asm__("Auto_003eca1c");
extern "C" void Auto_003eca1c(void* arg0, uint32_t* arg1) {
uint8_t* self = (uint8_t*)arg0;
void* obj18 = *(void**)(self + 0x18);
FUN_004170e4(*(void**)obj18);
uint8_t state = *(uint8_t*)(self + 0x26);
if (state == 0) {
    return;
}
if (state == 1) {
    uint32_t counter = *(uint32_t*)(self + 0x30) + 1u;
    uint32_t duration = *(uint32_t*)(self + 0x2c);
    *(uint32_t*)(self + 0x30) = counter;
    float progress = DAT_003ecb14 - ((float)counter / (float)duration);
    *(float*)(self + 0x28) = progress;
    if ((progress < DAT_003ecb18) || (counter >= duration)) {
        *(float*)(self + 0x28) = DAT_003ecb18;
        *(uint8_t*)(self + 0x26) = 0;
        *(uint32_t*)(self + 0x30) = 0;
        *(uint32_t*)(self + 0x2c) = 1;
    }
    FUN_003ecb1c(arg0);
    return;
}
if (state == 2) {
    uint32_t counter = *(uint32_t*)(self + 0x30) + 1u;
    uint32_t duration = *(uint32_t*)(self + 0x2c);
    *(uint32_t*)(self + 0x30) = counter;
    float progress = (float)counter / (float)duration;
    *(float*)(self + 0x28) = progress;
    if ((progress > DAT_003ecb14) || (counter >= duration)) {
        *(float*)(self + 0x28) = DAT_003ecb14;
        *(uint8_t*)(self + 0x26) = 0;
        *(uint32_t*)(self + 0x30) = 0;
        *(uint32_t*)(self + 0x2c) = 1;
    }
    FUN_003ecb1c(arg0);
    return;
}
return;
}
