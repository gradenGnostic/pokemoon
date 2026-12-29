// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0052401c(void *arg0);
void *FUN_005230e8(void *arg0);
void *FUN_0016ddb4(void *dest, const void *src);
void FUN_0034a954(void *arg0, const void *arg1);
int32_t FUN_0051febc(void);
extern uint8_t *g_FUN_0034B560_global;
extern "C" int32_t Auto_0034b560(void* arg0) __asm__("Auto_0034b560");
extern "C" int32_t Auto_0034b560(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint32_t idx = *(uint32_t *)(self + 0xE0);
uint32_t flag = *(uint32_t *)(self + 0xE8);
uint8_t *slot = self + 0x48 + idx * 76u;
if (flag == 0u) {
    FUN_0052401c((void *)(slot + 8));
    *(uint32_t *)(self + 0xE0) = *(uint32_t *)(self + 0xE0) ^ 1u;
}
*(uint32_t *)(self + 0xF0) = 0u;
*(uint32_t *)(self + 0xFC) = 0u;
*(uint32_t *)(self + 0xF4) = 0u;
*(uint32_t *)(self + 0x100) = 0u;
*(uint32_t *)(self + 0xF8) = 0u;
*(uint32_t *)(self + 0x104) = 0u;
*(uint32_t *)(self + 0x2C0) = 0u;
*(uint32_t *)(self + 0x1C) = 0u;
*(uint32_t *)(self + 0x20) = 0u;
*(uint32_t *)(self + 0x24) = 0u;
*(uint32_t *)(self + 0x28) = 0u;
*(uint32_t *)(self + 0x34) = 0u;
*(uint32_t *)(self + 0x2C) = 0u;
*(uint32_t *)(self + 0x38) = 0u;
*(uint32_t *)(self + 0x30) = 0u;
*(uint32_t *)(self + 0x3C) = 0u;
{
    uint32_t idx2 = *(uint32_t *)(self + 0xE0);
    uint8_t *slot2 = self + 0x50 + idx2 * 76u;
    void *src = FUN_005230e8((void *)slot2);
    uint32_t buf[5];
    FUN_0016ddb4((void *)buf, (const void *)src);
    {
        uint32_t *dst = (uint32_t *)(self + 0x2AC);
        const uint32_t *s = (const uint32_t *)buf;
        dst[0] = s[0];
        dst[1] = s[1];
        dst[2] = s[2];
        dst[3] = s[3];
        dst[4] = s[4];
    }
}
FUN_0034a954((void *)self, (const void *)(g_FUN_0034B560_global + 0x2AC));
(void)FUN_0051febc();
return 0;
}
