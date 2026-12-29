// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_474974(uint8_t* arg0);
int32_t FUN_474e30(uint8_t* arg0);
int32_t FUN_474b58(uint8_t* arg0);
extern "C" void Auto_00422c20(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00422c20");
extern "C" void Auto_00422c20(uint8_t* arg0, uint8_t* arg1) {
*reinterpret_cast<uint32_t*>(arg1 + 0x30) = 0;
for (int32_t i = 0; i < 4; ++i) {
    uint8_t* desc = *reinterpret_cast<uint8_t**>(arg0 + 0x18);
    uint8_t* entry = *reinterpret_cast<uint8_t**>(desc + i * 4);
    if (entry == 0) {
        continue;
    }

    int32_t idx = 0;
    uint8_t* ctx = *reinterpret_cast<uint8_t**>(desc + 0x10);
    if (FUN_474974(ctx) == 2) {
        idx = i;
    } else {
        desc = *reinterpret_cast<uint8_t**>(arg0 + 0x18);
        ctx = *reinterpret_cast<uint8_t**>(desc + 0x10);
        if (FUN_474974(ctx) == 3) {
            if (i == 0) {
                idx = 0;
            } else if (i == 1) {
                idx = 2;
            } else if (i == 2) {
                idx = 1;
            } else {
                idx = 3;
            }
        } else {
            if (i == 0) {
                idx = 0;
            } else if (i == 1) {
                idx = 1;
            } else if (i == 2) {
                idx = 2;
            } else {
                idx = 3;
            }
        }
    }

    *reinterpret_cast<uint32_t*>(arg1 + 4 + idx * 4) =
        *reinterpret_cast<uint32_t*>(entry + 4);

    uint8_t* slot = *reinterpret_cast<uint8_t**>(arg0 + 0x72c + i * 4);
    uint32_t count = *reinterpret_cast<uint8_t*>(slot + 0x18);
    if (count != 0) {
        uint8_t* flags = arg1 + 0x14 + idx * 6;
        uint32_t k = 0;
        do {
            flags[k] = 1;
            ++k;
            count = *reinterpret_cast<uint8_t*>(slot + 0x18);
        } while (count > k);
    }
}

*reinterpret_cast<uint32_t*>(arg1 + 0x2c) = 0;
{
    uint8_t* desc = *reinterpret_cast<uint8_t**>(arg0 + 0x18);
    uint8_t* ctx = *reinterpret_cast<uint8_t**>(desc + 0x10);
    if (FUN_474e30(ctx) != 0) {
        desc = *reinterpret_cast<uint8_t**>(arg0 + 0x18);
        ctx = *reinterpret_cast<uint8_t**>(desc + 0x10);
        if (FUN_474b58(ctx) == 2) {
            *reinterpret_cast<uint32_t*>(arg1 + 0x2c) = 1;
        } else {
            desc = *reinterpret_cast<uint8_t**>(arg0 + 0x18);
            ctx = *reinterpret_cast<uint8_t**>(desc + 0x10);
            if (FUN_474b58(ctx) == 3) {
                *reinterpret_cast<uint32_t*>(arg1 + 0x2c) = 2;
            }
        }
    }
}
}
