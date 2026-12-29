// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0049ebc4(uint8_t *arg0, uint8_t *arg1, uint8_t *arg2);
void FUN_00317d3c(uint8_t *arg0, uint8_t *arg1);
void FUN_0049ea4c(uint8_t *arg0, uint8_t *arg1, uint8_t *arg2, uint8_t *arg3, uint8_t *arg4, int32_t arg5);
extern "C" int32_t Auto_00398abc(uint8_t* arg0, int32_t arg1, uint8_t* arg2, uint8_t* arg3, uint32_t* arg4) __asm__("Auto_00398abc");
extern "C" int32_t Auto_00398abc(uint8_t* arg0, int32_t arg1, uint8_t* arg2, uint8_t* arg3, uint32_t* arg4) {
int32_t count = *(int32_t *)(arg0 + 0x1e4);
if (count <= arg1) {
    return 0;
}
uint8_t local[64];
for (int i = 0; i < 64; ++i) {
    local[i] = 0;
}
auto su32 = [&](int off, uint32_t v) {
    local[off] = (uint8_t)(v & 0xFFu);
    local[off + 1] = (uint8_t)((v >> 8) & 0xFFu);
    local[off + 2] = (uint8_t)((v >> 16) & 0xFFu);
    local[off + 3] = (uint8_t)((v >> 24) & 0xFFu);
};
auto su16 = [&](int off, uint16_t v) {
    local[off] = (uint8_t)(v & 0xFFu);
    local[off + 1] = (uint8_t)((v >> 8) & 0xFFu);
};
su32(0x00, 0xFFFFFFFFu);
su32(0x04, 0xFFFFFFFFu);
su32(0x08, 0xFFFFFFFFu);
su32(0x0c, 3u);
su32(0x10, 0xFFFFFFFFu);
su32(0x14, 0xFFFFFFFFu);
su16(0x18, 0x0323u);
local[0x1a] = 0u;
su16(0x1c, 1u);
su16(0x1e, 0x00FFu);
su16(0x20, 0xFFFFu);
local[0x22] = 0xFFu;
local[0x23] = 1u;
for (int i = 0; i < 6; ++i) {
    su16(0x24 + i * 2, 0xFFFFu);
}
su32(0x30, 0x0000FFFFu);
local[0x34] = 0u;
uint8_t *entry = arg0 + arg1 * 52;
uint8_t *entry10e = entry + 0x10e;
FUN_0049ebc4(arg0, local, entry10e);
FUN_00317d3c(arg2, local);
FUN_0049ea4c(arg0, arg2, local, entry10e, arg0 + 0x214, 0);
if (arg3 != 0) {
    *arg3 = *(uint8_t *)(entry + 0x10c);
}
if (arg4 != 0) {
    *arg4 = *(uint32_t *)(entry + 0x108);
}
return 1;
}
