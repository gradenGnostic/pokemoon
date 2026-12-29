// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0017dcf4(void *arg0);
void FUN_00117634(void *arg0, const void *arg1, uint32_t arg2);
int32_t FUN_0028717c(void *arg0, uint32_t arg1, const void *arg2, const void *arg3, uint32_t arg4, uint32_t arg5);
void FUN_001b9e24(void *arg0, const void *arg1);
void *FUN_00232050(void);
int32_t FUN_001e12d4(uint32_t arg0, uint32_t arg1);
void FUN_002300ac(void *arg0);
void FUN_00232a64(void *arg0);
void *FUN_00240c90(void *arg0, const void *arg1);
void FUN_00242378(void *arg0, void *arg1);
void FUN_00230010(void *arg0, uint32_t arg1);
extern const uint32_t DAT_0017e150[2];
extern const uint32_t DAT_0017e158;
extern const uint32_t DAT_0017e15c;
extern const int32_t DAT_0017e160;
extern const uint32_t DAT_0017e164;
extern const uint32_t DAT_0017e168;
extern "C" void Auto_0017dfe0(void* arg0) __asm__("Auto_0017dfe0");
extern "C" void Auto_0017dfe0(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint32_t local_8[3];
uint32_t lit[2];
local_8[0] = 0;
local_8[1] = 0;
local_8[2] = 0;
lit[0] = DAT_0017e150[0];
lit[1] = DAT_0017e150[1];
FUN_0017dcf4(self);
FUN_00117634(local_8, (const void *)(uintptr_t)*(uint32_t *)(self + 0xF0), 8);
{
    int32_t res = FUN_0028717c(self + 0x118, *(uint32_t *)(self + 0xE4), local_8, lit, 0, 0);
    if (res < 0) {
        if (res == DAT_0017e160) {
            uint8_t *ctx = (uint8_t *)FUN_00232050();
            if (FUN_001e12d4(*(uint32_t *)(ctx + 0x10), *(uint32_t *)(self + 0xE0)) == 0) {
                FUN_002300ac(self);
            } else {
                uint8_t *ctx2 = (uint8_t *)FUN_00232050();
                uint32_t val = DAT_0017e164;
                if (*(uint8_t *)(ctx2 + 0x30) == 0) {
                    uint32_t f8 = *(uint32_t *)(self + 0xF8);
                    if (f8 == 0xFFFFFFFFu) {
                        FUN_00230010(self, 0xFAu);
                        return;
                    }
                    {
                        uint32_t now = 0;
                        FUN_00232a64(&now);
                        {
                            uint32_t delta = now - *(uint32_t *)(self + 0x100);
                            if ((int32_t)f8 > (int32_t)delta) {
                                FUN_00230010(self, 0xFAu);
                                return;
                            }
                        }
                    }
                }
                {
                    uint32_t tmp = val;
                    uint8_t out[16];
                    FUN_00242378(self, FUN_00240c90(out, &tmp));
                }
            }
        } else {
            uint32_t tmp = (uint32_t)DAT_0017e168;
            uint8_t out[16];
            FUN_00242378(self, FUN_00240c90(out, &tmp));
        }
    } else {
        uintptr_t desc[4];
        const uint8_t *base = (const uint8_t *)(uintptr_t)DAT_0017e158;
        desc[0] = (uintptr_t)DAT_0017e15c;
        desc[1] = (uintptr_t)*(const uint32_t *)(base + 0x24);
        desc[2] = (uintptr_t)*(const uint32_t *)(base + 0x28);
        desc[3] = (uintptr_t)&DAT_0017e150[1];
        FUN_001b9e24(self, desc);
    }
}
}
