// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_002fec20(void* dst, const void* src, uint32_t size);
extern "C" void FUN_0029ddc4(void* a, void* b, uint32_t size);
extern "C" void FUN_001074bc(uint32_t a, uint32_t b, uint32_t c);
extern const uint32_t* DAT_002e94cc;
extern uint32_t DAT_002e94d0;
extern uint32_t DAT_002e94d4;
extern uint32_t DAT_002e94d8;
extern "C" uint32_t Auto_002e9394(void* arg0, uint8_t* arg1, uint32_t arg2, const void* arg3, const uint8_t* arg4) __asm__("Auto_002e9394");
extern "C" uint32_t Auto_002e9394(void* arg0, uint8_t* arg1, uint32_t arg2, const void* arg3, const uint8_t* arg4) {
if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
    return 0;
}
const uint8_t* desc = arg4;
uint8_t fmt = desc[8];
if (fmt >= 0x0E) {
    FUN_001074bc(0, 0, 0);
    return 0;
}
uint16_t w = (uint16_t)((uint16_t)desc[0x0C] | ((uint16_t)desc[0x0D] << 8));
uint16_t h = (uint16_t)((uint16_t)desc[0x0E] | ((uint16_t)desc[0x0F] << 8));
uint32_t pixels = (uint32_t)w * (uint32_t)h;
uint32_t bppTerm = DAT_002e94cc[fmt];
uint32_t dataSize = (pixels * bppTerm) >> 3;
uint32_t totalSize = dataSize + 0x28;
if (arg2 < totalSize) {
    return 0;
}
FUN_002fec20(arg1, arg3, dataSize);

uint8_t hdr[0x28];
for (uint32_t i = 0; i < 0x28; ++i) {
    hdr[i] = 0;
}
auto store_u16 = [&](uint32_t off, uint16_t v) {
    hdr[off] = (uint8_t)(v & 0xFF);
    hdr[off + 1] = (uint8_t)((v >> 8) & 0xFF);
};
auto store_u32 = [&](uint32_t off, uint32_t v) {
    hdr[off] = (uint8_t)(v & 0xFF);
    hdr[off + 1] = (uint8_t)((v >> 8) & 0xFF);
    hdr[off + 2] = (uint8_t)((v >> 16) & 0xFF);
    hdr[off + 3] = (uint8_t)((v >> 24) & 0xFF);
};

store_u32(0x00, DAT_002e94d0);
store_u16(0x04, (uint16_t)0xFEFF);
store_u16(0x06, (uint16_t)0x0014);
store_u32(0x08, DAT_002e94d4);
store_u32(0x0C, totalSize);
store_u16(0x10, (uint16_t)1);
store_u16(0x12, (uint16_t)0);
store_u32(0x14, DAT_002e94d8);
store_u32(0x18, (uint32_t)0x10);
store_u16(0x1C, w);
store_u16(0x1E, h);
store_u16(0x20, (uint16_t)0x0080);
hdr[0x22] = fmt;
hdr[0x23] = 0;
store_u32(0x24, dataSize);

FUN_002fec20(arg1 + dataSize, hdr, 0x28);
FUN_0029ddc4(arg0, arg1, totalSize);
return 1;
}
