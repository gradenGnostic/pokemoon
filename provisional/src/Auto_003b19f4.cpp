// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_003b1b2c(uint8_t *arg0);
int32_t FUN_003b5824(uint8_t *arg0, int32_t arg1, int32_t arg2, int32_t arg3);
uintptr_t FUN_004a0c7c(uint8_t *arg0, int32_t arg1);
int32_t FUN_003b32f8(int32_t arg0, uintptr_t arg1, int32_t arg2, int32_t arg3);
void FUN_003b3958(int32_t arg0, uintptr_t arg1);
int32_t FUN_003b0df4(uint8_t *arg0, int32_t arg1);
int32_t FUN_003b1678(uint8_t *arg0, int32_t arg1);
extern "C" int32_t Auto_003b19f4(uint8_t* arg0, int32_t arg1) __asm__("Auto_003b19f4");
extern "C" int32_t Auto_003b19f4(uint8_t* arg0, int32_t arg1) {
uint8_t *entry = arg0 + (int32_t)arg1 * 72;
uint32_t field3c = (uint32_t)entry[0x3C] | ((uint32_t)entry[0x3D] << 8) | ((uint32_t)entry[0x3E] << 16) | ((uint32_t)entry[0x3F] << 24);
if (field3c == 0) {
    return 0;
}
{
    int32_t guard = FUN_003b1b2c(arg0);
    if (guard != 0) {
        return guard;
    }
}
int32_t count = (int32_t)((uint32_t)entry[0x10] | ((uint32_t)entry[0x11] << 8) | ((uint32_t)entry[0x12] << 16) | ((uint32_t)entry[0x13] << 24));
int32_t found = 0;
if (count > 0) {
    for (int32_t i = 0; i < count; i = i + 1) {
        if (arg0[5] != 0) {
            int32_t r4 = FUN_003b5824(arg0, arg1, 0, 0);
            uint32_t f3c_2 = (uint32_t)entry[0x3C] | ((uint32_t)entry[0x3D] << 8) | ((uint32_t)entry[0x3E] << 16) | ((uint32_t)entry[0x3F] << 24);
            if (f3c_2 != 0) {
                int32_t r0v = FUN_003b5824(arg0, arg1, 1, 0);
                if (r4 == 0) {
                    r4 = r0v;
                }
            }
            (void)r4;
            return 11;
        }
        uintptr_t item = FUN_004a0c7c(entry + 8, i);
        if (FUN_003b32f8(arg1, item, 0, 0) != 0) {
            FUN_003b3958(arg1, item);
            found = 1;
        }
    }
    if (found != 0) {
        int32_t v = FUN_003b0df4(arg0, arg1);
        if (v != 0) {
            return v;
        }
    }
}
{
    int32_t v2 = FUN_003b1678(arg0, arg1);
    if (v2 != 0) {
        return v2;
    }
}
return 0;
}
