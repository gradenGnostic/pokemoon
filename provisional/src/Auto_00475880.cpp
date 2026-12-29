// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t Auto_00475880(int32_t* arg0, uint8_t* arg1, const char* arg2) __asm__("Auto_00475880");
extern "C" uint8_t Auto_00475880(int32_t* arg0, uint8_t* arg1, const char* arg2) {
auto rd32 = [](const uint8_t *p) -> uint32_t {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
};
int32_t idx = (arg1[0] == 1) ? arg0[1] : arg0[0];
const uint8_t *base0 = (const uint8_t *)arg0;
uint8_t *r5 = (uint8_t *)(uintptr_t)rd32(base0 + (uint32_t)idx * 4 + 0x10);
const uint8_t *r8 = r5 + rd32(r5 + 0x38);
const uint8_t *sb = r5 + rd32(r5 + 0x30);
uint32_t len = 0;
while (arg2[len] != 0) {
    len++;
}
uint32_t count = rd32(r5 + 0x34);
if (count == 0) {
    return 0;
}
for (uint32_t i = 0; i < count; i++) {
    const uint8_t *entry = sb + (uint32_t)i * 8;
    uint32_t name_off = rd32(entry);
    const uint8_t *name = r8 + name_off;
    bool match = true;
    for (uint32_t j = 0; j < len; j++) {
        if (name[j] != (uint8_t)arg2[j]) {
            match = false;
            break;
        }
    }
    if (!match) {
        continue;
    }
    int8_t next = (int8_t)name[len];
    if (next != 0 && next != 46) {
        continue;
    }
    uint32_t name_addr = (uint32_t)(uintptr_t)name;
    arg1[4] = (uint8_t)(name_addr);
    arg1[5] = (uint8_t)(name_addr >> 8);
    arg1[6] = (uint8_t)(name_addr >> 16);
    arg1[7] = (uint8_t)(name_addr >> 24);
    uint32_t meta = rd32(entry + 4);
    uint8_t b0 = (uint8_t)(meta & 0xff);
    uint8_t b2 = (uint8_t)((meta >> 16) & 0xff);
    arg1[2] = b0;
    arg1[3] = b2;
    if (b0 >= 0x88) {
        return 0;
    }
    if (b0 >= 0x78) {
        uint8_t t = arg1[1];
        arg1[2] = (uint8_t)(b0 - 0x78);
        arg1[3] = (uint8_t)(b2 - 0x78);
        if (t == 4) {
            return 1;
        }
        return 0;
    }
    if (b0 >= 0x70) {
        uint8_t t = arg1[1];
        arg1[2] = (uint8_t)(b0 - 0x70);
        arg1[3] = (uint8_t)(b2 - 0x70);
        if (t == 3) {
            return 1;
        }
        return 0;
    }
    if (b0 >= 0x10) {
        uint8_t t = arg1[1];
        arg1[2] = (uint8_t)(b0 - 0x10);
        arg1[3] = (uint8_t)(b2 - 0x10);
        if (t == 2) {
            return 1;
        }
        return 0;
    }
    if (arg1[1] == 1) {
        return 1;
    }
    return 0;
}
return 0;
}
