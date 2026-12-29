// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003ba18c(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3);
void* FUN_003b04c4(void);
void FUN_003bbdcc(void* arg0, void* arg1, int32_t arg2, void* arg3, int32_t arg4);
int32_t FUN_003bbd18(const void* arg0);
int32_t FUN_004a147c(const void* arg0);
void* FUN_004a1528(void* arg0);
int32_t FUN_003b99bc(void* arg0, void* arg1);
int32_t FUN_00100d94(const void* arg0, const void* arg1);
void FUN_003bbe9c(void* arg0);
extern const void* const* DAT_003ba9a0;
extern const void* const* DAT_003ba9a4;
extern "C" void Auto_003ba838(uint8_t* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_003ba838");
extern "C" void Auto_003ba838(uint8_t* arg0, int32_t arg1, int32_t arg2) {
uint8_t local30[44];
uint8_t local08[40];
int32_t value;

FUN_003ba18c((void*)local30, (int32_t)0x15, arg1, arg2);
{
    void* tmp = FUN_003b04c4();
    value = 1000;
    FUN_003bbdcc((void*)local08, tmp, arg1, (void*)local30, value);
}

if (local08[4] == 0) {
    FUN_003bbe9c((void*)local08);
    return;
}

{
    const void* cmpStr;
    if ((arg1 == 0) && (arg2 != 0)) {
        cmpStr = *DAT_003ba9a0;
    } else {
        cmpStr = *DAT_003ba9a4;
    }

    for (;;) {
        if (FUN_003bbd18((const void*)local08) == 0) {
            break;
        }
        if (FUN_004a147c((const void*)local08) == 0) {
            continue;
        }
        {
            uint8_t* item = (uint8_t*)FUN_004a1528((void*)local08);
            if (FUN_003b99bc((void*)item, (void*)&value) == 0) {
                continue;
            }
            {
                int32_t match = (FUN_00100d94((const void*)(item + 6), cmpStr) == 0) ? 1 : 0;
                int32_t idx = value - 100;
                int32_t sign = (idx < 0) ? -1 : 0;
                uint32_t bias = ((uint32_t)sign) >> 29;
                int32_t adjusted = idx + (int32_t)bias;
                int32_t byteIndex = adjusted >> 3;
                int32_t bit = idx - (adjusted & ~7);
                uint8_t mask = (uint8_t)(1u << bit);
                if ((arg0[byteIndex] & mask) != 0u) {
                    if (match != 0) {
                        arg0[byteIndex + 0x71] = (uint8_t)(arg0[byteIndex + 0x71] | mask);
                    }
                } else {
                    arg0[byteIndex] = (uint8_t)(arg0[byteIndex] | mask);
                    if (match != 0) {
                        arg0[byteIndex + 0x71] = (uint8_t)(arg0[byteIndex + 0x71] | mask);
                    } else {
                        arg0[byteIndex + 0x71] = (uint8_t)(arg0[byteIndex + 0x71] & (uint8_t)~mask);
                    }
                }
            }
        }
    }
}

FUN_003bbe9c((void*)local08);
return;
}
