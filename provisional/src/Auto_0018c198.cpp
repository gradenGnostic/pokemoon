// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *FUN_0017a570(uint32_t size);
extern void *FUN_00179724(void *obj);
extern void FUN_00232a64(void *out);
extern void FUN_00480578(void *out, const void *inDiff);
extern "C" void Auto_0018c198(uint32_t* arg0, const uint8_t* arg1) __asm__("Auto_0018c198");
extern "C" void Auto_0018c198(uint32_t* arg0, const uint8_t* arg1) {
static void *s_timerObj = (void *)0;
if (*(arg1 + 0xC4) == 0) {
    arg0[0] = 1u;
    arg0[1] = 0u;
    return;
}
{
    uint32_t modeBits = *(const uint32_t *)(arg1 + 0xC8);
    int32_t offset = *(const int32_t *)(arg1 + 0xC0);
    if (s_timerObj == (void *)0) {
        void *p = FUN_0017a570(0x10u);
        if (p != (void *)0) {
            p = FUN_00179724(p);
        }
        s_timerObj = p;
    }
    {
        void *obj = s_timerObj;
        uint32_t nowBuf[2];
        nowBuf[0] = 0u;
        nowBuf[1] = 0u;
        FUN_00232a64((void *)nowBuf);
        {
            uint64_t now64 = ((uint64_t)nowBuf[1] << 32) | (uint64_t)nowBuf[0];
            uint64_t base64 = ((uint64_t)(*(uint32_t *)((uint8_t *)obj + 12)) << 32) | (uint64_t)(*(uint32_t *)((uint8_t *)obj + 8));
            int64_t diff64 = (int64_t)(now64 - base64);
            int64_t result64;
            if (modeBits == 0x3F800000u) {
                result64 = diff64;
            } else {
                int64_t scaled64 = 0;
                /* FUN_00480578 also reads the float value (arg1+0xC8) from VFP s0 on the original target; not representable in portable C++. */
                FUN_00480578((void *)&scaled64, (const void *)&diff64);
                result64 = scaled64;
            }
            if (offset < 0) {
                uint32_t absOff = 0u - (uint32_t)offset;
                result64 = result64 - (int64_t)(int32_t)absOff;
            } else {
                result64 = result64 + (int64_t)offset;
            }
            if (result64 == 0) {
                arg0[0] = 1u;
                arg0[1] = 0u;
            } else {
                arg0[0] = (uint32_t)((uint64_t)result64 & 0xFFFFFFFFu);
                arg0[1] = (uint32_t)(((uint64_t)result64 >> 32) & 0xFFFFFFFFu);
            }
        }
    }
}
}
