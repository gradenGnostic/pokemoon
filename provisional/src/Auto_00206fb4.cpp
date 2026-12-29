// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_001e82e4(void* arg0, uint32_t arg1);
extern "C" void Auto_00206fb4(void* arg0, void* arg1) __asm__("Auto_00206fb4");
extern "C" void Auto_00206fb4(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* out = (uint8_t*)FUN_001e82e4(arg1, 0);
if (out != 0) {
    const uint8_t* p = self + 8;
    uint32_t desc_u32 = (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
    uint32_t cursor = (uint32_t)p[4] | ((uint32_t)p[5] << 8) | ((uint32_t)p[6] << 16) | ((uint32_t)p[7] << 24);
    uint8_t* desc = (uint8_t*)(uintptr_t)desc_u32;
    uint32_t size = (uint32_t)desc[0x10] | ((uint32_t)desc[0x11] << 8) | ((uint32_t)desc[0x12] << 16) | ((uint32_t)desc[0x13] << 24);
    uint32_t remaining = size - cursor;
    if (remaining < 8) {
        self[4] = 1;
        out[0] = 0; out[1] = 0; out[2] = 0; out[3] = 0;
        out[4] = 0; out[5] = 0; out[6] = 0; out[7] = 0;
    } else {
        uint32_t baseOff = (uint32_t)desc[0x0C] | ((uint32_t)desc[0x0D] << 8) | ((uint32_t)desc[0x0E] << 16) | ((uint32_t)desc[0x0F] << 24);
        uint32_t data_u32 = (uint32_t)desc[0x18] | ((uint32_t)desc[0x19] << 8) | ((uint32_t)desc[0x1A] << 16) | ((uint32_t)desc[0x1B] << 24);
        const uint8_t* src = (uint8_t*)(uintptr_t)data_u32 + baseOff + cursor;
        uint32_t w0 = (uint32_t)src[0] | ((uint32_t)src[1] << 8) | ((uint32_t)src[2] << 16) | ((uint32_t)src[3] << 24);
        uint32_t w1 = (uint32_t)src[4] | ((uint32_t)src[5] << 8) | ((uint32_t)src[6] << 16) | ((uint32_t)src[7] << 24);
        out[0] = (uint8_t)(w0 & 0xFF); out[1] = (uint8_t)((w0 >> 8) & 0xFF); out[2] = (uint8_t)((w0 >> 16) & 0xFF); out[3] = (uint8_t)((w0 >> 24) & 0xFF);
        out[4] = (uint8_t)(w1 & 0xFF); out[5] = (uint8_t)((w1 >> 8) & 0xFF); out[6] = (uint8_t)((w1 >> 16) & 0xFF); out[7] = (uint8_t)((w1 >> 24) & 0xFF);
        uint32_t newCursor = cursor + 8;
        self[12] = (uint8_t)(newCursor & 0xFF);
        self[13] = (uint8_t)((newCursor >> 8) & 0xFF);
        self[14] = (uint8_t)((newCursor >> 16) & 0xFF);
        self[15] = (uint8_t)((newCursor >> 24) & 0xFF);
    }
} else {
    const uint8_t* p = self + 8;
    uint32_t desc_u32 = (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
    uint32_t cursor = (uint32_t)p[4] | ((uint32_t)p[5] << 8) | ((uint32_t)p[6] << 16) | ((uint32_t)p[7] << 24);
    uint8_t* desc = (uint8_t*)(uintptr_t)desc_u32;
    uint32_t size = (uint32_t)desc[0x10] | ((uint32_t)desc[0x11] << 8) | ((uint32_t)desc[0x12] << 16) | ((uint32_t)desc[0x13] << 24);
    uint32_t remaining = size - cursor;
    if (remaining >= 8) {
        uint32_t newCursor = cursor + 8;
        self[12] = (uint8_t)(newCursor & 0xFF);
        self[13] = (uint8_t)((newCursor >> 8) & 0xFF);
        self[14] = (uint8_t)((newCursor >> 16) & 0xFF);
        self[15] = (uint8_t)((newCursor >> 24) & 0xFF);
    } else {
        self[4] = 1;
    }
}
}
