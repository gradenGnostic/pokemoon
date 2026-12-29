// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00179d28(void* context, int32_t index);
extern "C" void Auto_001bb288(void* arg0) __asm__("Auto_001bb288");
extern "C" void Auto_001bb288(void* arg0) {
uint8_t* ctx = (uint8_t*)arg0;
uint8_t* stream = *(uint8_t**)(ctx + 0xAC);
for (int32_t i = 0; i < 2; i++) {
    void* dst = FUN_00179d28(arg0, i);
    uint8_t* desc = *(uint8_t**)(stream + 8);
    uint32_t cursor = *(uint32_t*)(stream + 0x0C);
    uint32_t limit = *(uint32_t*)(desc + 0x10);
    if ((uint32_t)(limit - cursor) < 4u) {
        *(uint8_t*)(stream + 4) = 1;
        if (dst != 0) {
            *(uint32_t*)dst = 0;
        }
    } else {
        if (dst != 0) {
            uint8_t* dataBase = *(uint8_t**)(desc + 0x18);
            uint32_t baseOff = *(uint32_t*)(desc + 0x0C);
            uint8_t* p = dataBase + baseOff + cursor;
            uint32_t v = (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
            *(uint32_t*)dst = v;
        }
        *(uint32_t*)(stream + 0x0C) = cursor + 4;
    }
    if (*(uint8_t*)(stream + 4) != 0) {
        break;
    }
}
}
