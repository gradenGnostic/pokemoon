// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0049a8b8(const void *arg);
int FUN_00354314(void *arg);
int FUN_003544c8(void *arg, uint16_t value);
int FUN_00354200(void *arg);
extern "C" int32_t Auto_0049a984(void* arg0, const uint16_t* arg1, uint32_t arg2, uint32_t arg3, void* arg4) __asm__("Auto_0049a984");
extern "C" int32_t Auto_0049a984(void* arg0, const uint16_t* arg1, uint32_t arg2, uint32_t arg3, void* arg4) {
(void)FUN_0049a8b8(arg4);
FUN_00354314(arg4);
const uint8_t *inner = *(const uint8_t *const *)((const uint8_t *)arg0 + 0x14);
uint8_t flag = inner[8];
const uint16_t *p = (const uint16_t *)arg1;
if (flag != 0) {
    uint32_t i = 0;
    while (i < arg2) {
        if (FUN_003544c8(arg4, p[i]) == 0) {
            return FUN_00354314(arg4);
        }
        i++;
    }
    return FUN_00354200(arg4);
}
{
    uint16_t key = (uint16_t)((arg3 + 3u) * 0x2983u);
    uint32_t i = 0;
    while (i < arg2) {
        uint16_t ch = (uint16_t)(p[i] ^ key);
        if (FUN_003544c8(arg4, ch) == 0) {
            return FUN_00354314(arg4);
        }
        key = (uint16_t)(((key & 0xE000u) >> 13) | (uint16_t)((key & 0x1FFFu) << 3));
        i++;
    }
    return FUN_00354200(arg4);
}
}
