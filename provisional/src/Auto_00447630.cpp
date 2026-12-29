// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint16_t g_FUN_00447630_hdr_word;
extern uint32_t g_FUN_00447630_field_18;
extern "C" uint32_t Auto_00447630(const uint8_t* arg0, uint8_t* arg1, int32_t arg2) __asm__("Auto_00447630");
extern "C" uint32_t Auto_00447630(const uint8_t* arg0, uint8_t* arg1, int32_t arg2) {
const uint8_t *entry = arg0 + arg2 * 24;
uint16_t width = 0;
uint16_t height = 0;
uint32_t srcAddr = 0;
__builtin_memcpy(&width, entry + 0, 2);
__builtin_memcpy(&height, entry + 2, 2);
__builtin_memcpy(&srcAddr, entry + 4, 4);
uint32_t rowBytes = (uint32_t)width + (uint32_t)width * 2u;
uint32_t rowStride = (rowBytes + 3u) & ~3u;
uint32_t dataSize = rowStride * (uint32_t)height;
uint32_t totalSize = dataSize + 0x36u;
uint16_t hdr0 = g_FUN_00447630_hdr_word;
uint16_t zero16 = 0;
uint32_t off36 = 0x36u;
__builtin_memcpy(arg1 + 0, &hdr0, 2);
__builtin_memcpy(arg1 + 2, &totalSize, 4);
__builtin_memcpy(arg1 + 6, &zero16, 2);
__builtin_memcpy(arg1 + 8, &zero16, 2);
__builtin_memcpy(arg1 + 10, &off36, 4);
uint8_t tmp[0x28];
for (uint32_t i = 0; i < 0x28u; i++) { tmp[i] = 0; }
{
    uint32_t v32;
    uint16_t v16;
    v32 = 0x28u; __builtin_memcpy(tmp + 0x00, &v32, 4);
    v32 = (uint32_t)width; __builtin_memcpy(tmp + 0x04, &v32, 4);
    v32 = (uint32_t)height; __builtin_memcpy(tmp + 0x08, &v32, 4);
    v16 = 1u; __builtin_memcpy(tmp + 0x0c, &v16, 2);
    v16 = 0x18u; __builtin_memcpy(tmp + 0x0e, &v16, 2);
    v32 = 0u; __builtin_memcpy(tmp + 0x10, &v32, 4);
    v32 = dataSize; __builtin_memcpy(tmp + 0x14, &v32, 4);
    v32 = g_FUN_00447630_field_18; __builtin_memcpy(tmp + 0x18, &v32, 4);
    v32 = g_FUN_00447630_field_18; __builtin_memcpy(tmp + 0x1c, &v32, 4);
    v32 = 0u; __builtin_memcpy(tmp + 0x20, &v32, 4);
    v32 = 0u; __builtin_memcpy(tmp + 0x24, &v32, 4);
}
__builtin_memcpy(arg1 + 0x0e, tmp, 0x28u);
uint32_t pad = rowStride - rowBytes;
uint8_t *dstBase = arg1 + 0x36;
const uint8_t *srcBase = (const uint8_t *)(uintptr_t)srcAddr;
for (uint32_t row = 0; row < (uint32_t)height; row++) {
    uint8_t *dstRow = dstBase + row * rowStride;
    const uint8_t *srcRow = srcBase + ((uint32_t)height - (uint32_t)row - 1u) * rowBytes;
    __builtin_memcpy(dstRow, srcRow, rowBytes);
    for (uint32_t p = 0; p < pad; p++) {
        dstRow[rowBytes + p] = 0;
    }
}
return 1u;
}
