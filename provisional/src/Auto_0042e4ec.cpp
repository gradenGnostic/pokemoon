// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0032a43c(void* arg0, uint32_t arg1);
extern "C" void Auto_0042e4ec(void* arg0, float arg1, uint32_t arg2, float arg3) __asm__("Auto_0042e4ec");
extern "C" void Auto_0042e4ec(void* arg0, float arg1, uint32_t arg2, float arg3) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* sub = *(uint8_t**)(self + 4);
if (sub == 0) {
    return;
}
*(float*)(sub + 8) = arg1;
*(float*)(sub + 4) = arg3;
*(uint32_t*)(self + 0x18) = arg2;
*(uint32_t*)(self + 0x14) = 0;

uint32_t count = *(uint32_t*)(self + 8);
uint32_t i = 0;
while (i < count) {
    uint32_t* list = *(uint32_t**)(self + 0x0C);
    uint32_t id = list[i];
    uint8_t* baseObj = *(uint8_t**)(self + 0);
    uint8_t* srcBase;
    uint32_t lookup = *(uint32_t*)(baseObj + 0x13C);
    if (lookup != 0) {
        srcBase = (uint8_t*)FUN_0032a43c((void*)lookup, id);
    } else {
        uint8_t* table = *(uint8_t**)(baseObj + 0x100);
        srcBase = table + ((uintptr_t)id * 67u) * 4u;
    }
    uint8_t* src = srcBase + 0x20;
    uint8_t* dst = *(uint8_t**)(self + 0x10) + ((uintptr_t)i * 40u);

    *(uint32_t*)(dst + 0) = *(uint32_t*)(src + 0);
    *(uint32_t*)(dst + 4) = *(uint32_t*)(src + 4);
    *(uint32_t*)(dst + 8) = *(uint32_t*)(src + 8);
    *(uint32_t*)(dst + 12) = *(uint32_t*)(src + 12);
    *(uint32_t*)(dst + 16) = *(uint32_t*)(src + 16);
    *(uint32_t*)(dst + 20) = *(uint32_t*)(src + 20);
    *(uint32_t*)(dst + 24) = *(uint32_t*)(src + 24);
    *(uint32_t*)(dst + 28) = *(uint32_t*)(src + 28);
    *(uint32_t*)(dst + 32) = *(uint32_t*)(src + 32);
    *(uint32_t*)(dst + 36) = *(uint32_t*)(src + 36);

    i = i + 1;
    count = *(uint32_t*)(self + 8);
}

if (*(uint32_t*)(self + 0x18) != 0) {
    if (0.0f <= arg1) {
        *(uint8_t*)(self + 0x1C) = 2;
    } else {
        *(uint8_t*)(self + 0x1C) = 4;
    }
} else {
    if (arg1 < 0.0f) {
        *(uint8_t*)(self + 0x1C) = 1;
    } else {
        *(uint8_t*)(self + 0x1C) = 3;
    }
}
return;
}
