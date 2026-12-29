// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0016df70(uint8_t* arg0, int32_t arg1) __asm__("Auto_0016df70");
extern "C" void Auto_0016df70(uint8_t* arg0, int32_t arg1) {
uint8_t* base = arg0;
uint8_t* entry = base + arg1;
if (*(entry + 0x154) == 0) {
    return;
}
uint8_t* p = base + (arg1 * 20);
*(uint32_t*)base = 0;
if (*(p + 0x6A0) != 0) {
    *(p + 0x6A0) = 0;
    *(entry + 0x154) = 0;
    return;
}
for (int32_t ip = 0; ip < 12; ip++) {
    uint8_t* block = base + (ip * 0x70);
    uint32_t count = *(uint32_t*)(block + 0x160);
    if (count == 0) {
        continue;
    }
    int32_t k = 0;
    for (; k < 12; k++) {
        int32_t slot = *(int32_t*)(block + 0x1A0 + (k * 4));
        if (slot == arg1) {
            break;
        }
    }
    if (k >= 12) {
        continue;
    }
    *(int32_t*)(block + 0x1A0 + (k * 4)) = -1;
    *(entry + 0x154) = 0;
    uint8_t* meta = block + 0x160;
    if (*(uint32_t*)meta == 0) {
        return;
    }
    int32_t j = 0;
    for (; j < 12; j += 2) {
        int32_t s0 = *(int32_t*)(meta + 0x40 + (j * 4));
        int32_t s1 = *(int32_t*)(meta + 0x44 + (j * 4));
        if (s0 != -1 || s1 != -1) {
            return;
        }
    }
    *(uint32_t*)(meta + 0x00) = 0;
    *(uint32_t*)(meta + 0x10) = 0;
    *(uint32_t*)(meta + 0x14) = 0;
    *(uint32_t*)(meta + 0x18) = 0;
    *(uint32_t*)(meta + 0x1C) = 0;
    *(uint32_t*)(meta + 0x20) = 0;
    *(uint32_t*)(meta + 0x24) = 0;
    *(uint32_t*)(meta + 0x28) = 0;
    *(uint32_t*)(meta + 0x2C) = 0;
    *(uint32_t*)(meta + 0x30) = 0;
    *(uint32_t*)(meta + 0x34) = 0;
    *(uint32_t*)(meta + 0x38) = 0;
    *(uint32_t*)(meta + 0x3C) = 0;
    return;
}
}
