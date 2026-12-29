// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_002fd5ac(int32_t arg0, uint8_t* arg1) __asm__("_ZN3app4tool27AppToolTrainerIconRendering27OutputDefaultIconObjectDataEjPNS1_16ICON_OBJECT_DATAE");
extern "C" int32_t Auto_002fd5ac(int32_t arg0, uint8_t* arg1) {
if (arg1 == 0) {
    /* Original tail-calls 0x0035BE88(0, 0, 0, 0); symbol is unavailable here. */
    return 0;
}
uint8_t *base = arg1;
uint8_t *p = base + 0x14;
int32_t mode = arg0;
__builtin_memcpy(base + 0x10, &mode, 4);
const int32_t zero32 = 0;
const int32_t four32 = 4;
const uint8_t one8 = 1;
const float unk0 = 0.0f;
const float unk1 = 0.0f;
const float unk2 = 0.0f;
if (mode == 0) {
    const float s1 = 0.0f;
    const float s0 = 0.0f;
    __builtin_memcpy(p + 0x2C, &four32, 4);
    __builtin_memcpy(p + 0x44, &unk2, 4);
    __builtin_memcpy(p + 0x38, &s1, 4);
    __builtin_memcpy(p + 0x3C, &s0, 4);
    __builtin_memcpy(p + 0x40, &unk1, 4);
    __builtin_memcpy(p + 0x48, &unk0, 4);
    __builtin_memcpy(p + 0x4C, &unk0, 4);
    __builtin_memcpy(p + 0x50, &unk0, 4);
    __builtin_memcpy(p + 0x54, &unk0, 4);
    __builtin_memcpy(p + 0x58, &unk0, 4);
    __builtin_memcpy(p + 0x5C, &unk0, 4);
    const int32_t v29 = 0x29;
    __builtin_memcpy(p + 0x30, &v29, 4);
    __builtin_memcpy(p + 0x2C, &four32, 4);
    p[0x34] = one8;
    return 0x29;
}
{
    int32_t v2c = (mode == 1) ? four32 : zero32;
    __builtin_memcpy(p + 0x2C, &v2c, 4);
}
if (mode == 1) {
    const float s0a = 0.0f;
    const float s0b = 0.0f;
    __builtin_memcpy(p + 0x44, &unk2, 4);
    __builtin_memcpy(p + 0x38, &unk0, 4);
    __builtin_memcpy(p + 0x3C, &s0a, 4);
    __builtin_memcpy(p + 0x40, &unk1, 4);
    __builtin_memcpy(p + 0x48, &unk0, 4);
    __builtin_memcpy(p + 0x4C, &unk0, 4);
    __builtin_memcpy(p + 0x50, &unk0, 4);
    __builtin_memcpy(p + 0x54, &unk0, 4);
    __builtin_memcpy(p + 0x58, &s0b, 4);
    __builtin_memcpy(p + 0x5C, &unk0, 4);
    const int32_t v2c2 = 0x2C;
    __builtin_memcpy(p + 0x30, &v2c2, 4);
    __builtin_memcpy(p + 0x2C, &four32, 4);
    p[0x34] = one8;
    return 0x2C;
}
__builtin_memcpy(p + 0x30, &zero32, 4);
{
    const float s0c = 0.0f;
    const float s0d = 0.0f;
    p[0x34] = one8;
    __builtin_memcpy(p + 0x38, &unk0, 4);
    __builtin_memcpy(p + 0x3C, &s0c, 4);
    __builtin_memcpy(p + 0x40, &unk1, 4);
    __builtin_memcpy(p + 0x44, &s0d, 4);
    __builtin_memcpy(p + 0x54, &unk0, 4);
    __builtin_memcpy(p + 0x58, &unk0, 4);
    __builtin_memcpy(p + 0x5C, &unk0, 4);
}
for (int32_t i = 0; i < 10; ++i) {
    __builtin_memcpy(base + 0x14 + (i * 4), &zero32, 4);
}
p[0x28] = one8;
return 0;
}
