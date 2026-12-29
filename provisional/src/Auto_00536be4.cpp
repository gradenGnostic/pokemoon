// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00148938(void *ptr);
void *FUN_00148a20(uint32_t size);
void FUN_002fec20(void *dst, const void *src, uint32_t size);
int32_t FUN_00145e90(void *obj);
int32_t FUN_00145e10(void *obj, void *buf, uint32_t *size);
int32_t FUN_001460ec(void *a, void *buf, uint32_t size, uint32_t arg3, uint32_t arg4, uint32_t *out);
extern "C" int32_t Auto_00536be4(uint8_t* arg0, const uint8_t* arg1, uint32_t arg2, uint8_t arg3, uint32_t arg4, uint32_t* arg5) __asm__("Auto_00536be4");
extern "C" int32_t Auto_00536be4(uint8_t* arg0, const uint8_t* arg1, uint32_t arg2, uint8_t arg3, uint32_t arg4, uint32_t* arg5) {
uint8_t *r4 = (uint8_t *)(uintptr_t)*(uint32_t *)(arg0 + 0x30);
uint32_t *outp = arg5;
uint32_t arg4v = arg4;
int32_t failConst = *(int32_t *)(uintptr_t)0x00536D24;
uint32_t slv = 0;
if (r4 == 0) {
    return failConst;
}
{
    uint32_t f8 = *(uint32_t *)(r4 + 8);
    if ((f8 & 1U) != 0U) {
        uint8_t *buf = (uint8_t *)(uintptr_t)*(uint32_t *)(r4 + 0x0C);
        if (buf != 0) {
            uint32_t cap = *(uint32_t *)(r4 + 0x10);
            if (arg2 > cap) {
                FUN_00148938((void *)buf);
                *(uint32_t *)(r4 + 0x0C) = 0;
                *(uint32_t *)(r4 + 0x10) = 0;
                buf = 0;
            }
        }
        if (buf == 0) {
            buf = (uint8_t *)FUN_00148a20(arg2);
            *(uint32_t *)(r4 + 0x0C) = (uint32_t)(uintptr_t)buf;
            if (buf == 0) {
                return *(int32_t *)(uintptr_t)0x00536D28;
            }
        }
        FUN_002fec20((void *)buf, (const void *)arg1, arg2);
        *(uint32_t *)(r4 + 0x10) = arg2;
    } else {
        void *obj0 = (void *)(uintptr_t)*(uint32_t *)(r4 + 0);
        slv = (uint32_t)FUN_00145e90(obj0);
    }
}
if (slv != 0U) {
    return (int32_t)slv;
}
{
    int32_t c = *(int32_t *)(uintptr_t)0x00536D2C;
    uint8_t *r4b = (uint8_t *)(uintptr_t)*(uint32_t *)(arg0 + 0x30);
    uint32_t sl2 = (uint32_t)arg3;
    uint8_t localBuf[0x24];
    uint8_t *sb = localBuf;
    *outp = (uint32_t)c;
    if (r4b == 0) {
        return failConst;
    }
    {
        uint32_t f8b = *(uint32_t *)(r4b + 8);
        uint32_t sizev;
        uint8_t *buf2;
        if ((f8b & 1U) != 0U) {
            buf2 = (uint8_t *)(uintptr_t)*(uint32_t *)(r4b + 0x0C);
            if (buf2 == 0) {
                return failConst;
            }
            sizev = *(uint32_t *)(r4b + 0x10);
        } else {
            sizev = 0x20;
            void *obj0b = (void *)(uintptr_t)*(uint32_t *)(r4b + 0);
            int32_t rr = FUN_00145e10(obj0b, (void *)sb, &sizev);
            if (rr != 0) {
                return rr;
            }
            buf2 = sb;
        }
        {
            void *f4 = (void *)(uintptr_t)*(uint32_t *)(r4b + 4);
            return FUN_001460ec(f4, (void *)buf2, sizev, sl2, arg4v, outp);
        }
    }
}
}
