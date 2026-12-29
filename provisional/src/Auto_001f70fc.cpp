// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001e82e4(void* param_1, int32_t param_2);
extern "C" void Auto_001f70fc(void* arg0, void* arg1) __asm__("Auto_001f70fc");
extern "C" void Auto_001f70fc(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
void* out = FUN_001e82e4(arg1, 0);
uint8_t* desc = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 8);
uint32_t cursor = *(uint32_t*)(self + 12);
uint32_t limit = *(uint32_t*)(desc + 0x10);
uint32_t remain = limit - cursor;
if (out != 0) {
    if (remain >= 8) {
        uint32_t base = *(uint32_t*)(desc + 0x0c);
        uint8_t* data = (uint8_t*)(uintptr_t)*(uint32_t*)(desc + 0x18);
        const uint8_t* p = data + base + cursor;
        uint32_t w0 = (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
        uint32_t w1 = (uint32_t)p[4] | ((uint32_t)p[5] << 8) | ((uint32_t)p[6] << 16) | ((uint32_t)p[7] << 24);
        *(uint32_t*)((uint8_t*)out + 4) = w1;
        *(uint32_t*)((uint8_t*)out + 0) = w0;
        *(uint32_t*)(self + 12) = cursor + 8;
    } else {
        *(uint8_t*)(self + 4) = 1;
        *(uint32_t*)((uint8_t*)out + 0) = 0;
        *(uint32_t*)((uint8_t*)out + 4) = 0;
    }
} else {
    if (remain >= 8) {
        *(uint32_t*)(self + 12) = cursor + 8;
    } else {
        *(uint8_t*)(self + 4) = 1;
    }
}
}
