// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0051aa68(void* arg0, int32_t arg1, void* arg2);
extern uint32_t FUN_00301170(const void* arg0);
extern int32_t FUN_0051a938(void* arg0, const void* arg1, void* arg2);
extern "C" int32_t Auto_0051ecec(void* arg0, const void* arg1, int32_t arg2, int32_t arg3) __asm__("Auto_0051ecec");
extern "C" int32_t Auto_0051ecec(void* arg0, const void* arg1, int32_t arg2, int32_t arg3) {
void* local_ptr = 0;
int32_t local_44 = 0;
uint8_t buf[64];
FUN_0051aa68(arg0, *(const int32_t*)((const uint8_t*)arg1 + 4), &local_ptr);
if (local_ptr != 0) {
    const uint8_t* r4 = (const uint8_t*)local_ptr;
    uint32_t first = *(const uint32_t*)r4;
    uint32_t count = 0;
    if (first < 0x1000000u) {
        while (*(const uint32_t*)(r4 + count * 4u) != 0u) {
            count++;
        }
    } else {
        count = FUN_00301170(r4);
        uint32_t word = *(const uint32_t*)(r4 + (count & ~3u));
        count = count & ~3u;
        if ((word & 0xFF000000u) != 0u) {
            do {
                word <<= 8;
                count++;
            } while ((word & 0xFF000000u) != 0u);
        }
    }
    if ((int32_t)count >= 0x40) {
        *(int32_t*)((uint8_t*)arg0 + 0x54) = 10;
        return 0;
    }
}
{
    const uint8_t* src = (const uint8_t*)local_ptr;
    uint32_t first2 = *(const uint32_t*)src;
    uint32_t i = 0;
    if (first2 >= 0x1000000u) {
        uint32_t b = 3;
        const uint8_t* pw = src;
        uint32_t w = *(const uint32_t*)pw;
        pw += 4;
        for (;;) {
            int32_t ch = (int8_t)((uint8_t)((w >> (b * 8u)) & 0xFFu));
            if (ch == 0) {
                break;
            }
            buf[i] = (uint8_t)ch;
            b = (b + 3u) & 3u;
            i++;
            if (i >= 0x7FFFFFFFu) {
                break;
            }
            if (b == 3u) {
                w = *(const uint32_t*)pw;
                pw += 4;
            }
        }
    } else {
        const uint32_t* pw32 = (const uint32_t*)src;
        for (;;) {
            uint32_t v = *pw32;
            if (v == 0u) {
                break;
            }
            if (i >= 0x7FFFFFFFu) {
                break;
            }
            buf[i] = (uint8_t)v;
            pw32++;
            i++;
        }
    }
    if (i >= 0x7FFFFFFFu) {
        i = 0x7FFFFFFEu;
    }
    if ((int32_t)i >= 0) {
        buf[i] = 0;
    }
    {
        int32_t r = FUN_0051a938(arg0, buf, &local_44);
        if (r != 0) {
            local_44 = -1;
            return local_44;
        }
        return local_44;
    }
}
}
