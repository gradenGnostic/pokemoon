// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_002abc00(void *arg0);
uint32_t FUN_1047bc(void);
uint32_t FUN_1047ac(void);
uint32_t FUN_002b055c(void *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4);
uint32_t FUN_4867ac(uint32_t arg0, void *arg1);
void FUN_002bca20(void *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
uint32_t FUN_1176b0(uint32_t arg0);
extern "C" uint32_t Auto_002ad910(void* arg0, const void* arg1) __asm__("Auto_002ad910");
extern "C" uint32_t Auto_002ad910(void* arg0, const void* arg1) {
const uint8_t *p = (const uint8_t *)arg1;
uint8_t *self = (uint8_t *)arg0;
uint32_t f0, f8, fc, f10, f14, f18, f1c;
float f4, f20;
__builtin_memcpy(&f0, p + 0x00, 4);
__builtin_memcpy(&f4, p + 0x04, 4);
__builtin_memcpy(&f8, p + 0x08, 4);
__builtin_memcpy(&fc, p + 0x0C, 4);
__builtin_memcpy(&f10, p + 0x10, 4);
__builtin_memcpy(&f14, p + 0x14, 4);
__builtin_memcpy(&f18, p + 0x18, 4);
__builtin_memcpy(&f1c, p + 0x1C, 4);
__builtin_memcpy(&f20, p + 0x20, 4);

uint32_t ret = 0;
do {
    if (FUN_002abc00(self) == 0) {
        break;
    }
    if (f14 != 0) {
        uint32_t a = FUN_1047bc();
        uint32_t b = FUN_1047ac();
        if (a > f10) {
            break;
        }
        if ((f10 + f14) > (b + a)) {
            break;
        }
    }
    if (FUN_002b055c(self, f0, f8, fc, f20) == 0) {
        break;
    }
    {
        uint8_t buf20[0x20];
        __builtin_memset(buf20, 0, sizeof(buf20));
        uint32_t q1 = 0;
        if (FUN_4867ac(f0, buf20) != 0) {
            __builtin_memcpy(&q1, buf20 + 0x10, 4);
        }
        if (((q1 + (q1 * 4U)) << 13) > f14) {
            break;
        }
        {
            uint8_t buf0[0x20];
            __builtin_memset(buf0, 0, sizeof(buf0));
            uint32_t q2 = 0;
            if (FUN_4867ac(f0, buf0) != 0) {
                __builtin_memcpy(&q2, buf0 + 0x10, 4);
            }
            FUN_002bca20(self + 0xD8, f10, f14, q2);
            {
                uint32_t tmp = (uint32_t)(uintptr_t)(self + 0xF4);
                __builtin_memcpy(self + 0xF0, &tmp, 4);
            }
            ret = 1;
            __builtin_memcpy(self + 0x110, &f4, 4);
        }
    }
} while (0);

if (f18 != 0) {
    uint8_t tbuf[0x20];
    __builtin_memset(tbuf, 0, sizeof(tbuf));
    if (FUN_4867ac(f0, tbuf) == 0) {
        return 0;
    }
    {
        uint32_t size = FUN_1176b0(f1c);
        uint32_t sentinel_u32 = (uint32_t)(uintptr_t)(self + 0xD0);
        uint32_t node_u32;
        __builtin_memcpy(&node_u32, self + 0xD0, 4);
        if (node_u32 != sentinel_u32) {
            uint32_t cur = f18;
            do {
                uint8_t *node = (uint8_t *)(uintptr_t)node_u32;
                __builtin_memcpy(node + 0x3198, &cur, 4);
                cur = cur + size;
                __builtin_memcpy(node + 0x319C, &size, 4);
                __builtin_memcpy(&node_u32, node, 4);
            } while (node_u32 != sentinel_u32);
        }
    }
}
return ret;
}
