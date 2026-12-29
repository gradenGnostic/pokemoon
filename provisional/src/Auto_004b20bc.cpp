// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_00472550(void* arg0, void* arg1);
int32_t sub_004AA728(void* arg0);
void* sub_003E6A1C(void* arg0);
void sub_002FE954(void* arg0, uint32_t arg1);
void sub_004AAC34(void* arg0, void* arg1);
void* sub_00357748(void);
void* sub_0040C1C4(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
void sub_0046ADA8(void* arg0, void* arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern "C" void* Auto_004b20bc(uint8_t* arg0, uint32_t arg1) __asm__("Auto_004b20bc");
extern "C" void* Auto_004b20bc(uint8_t* arg0, uint32_t arg1) {
uint8_t spbuf[200];
uint32_t r4 = arg1;
*(uint32_t*)(spbuf + 0xB0) = 0;
*(uint32_t*)(spbuf + 0xB4) = 0;
uint8_t* r5 = arg0 - 4;
*(uint32_t*)(spbuf + 0xA8) = r4;
void* r7 = sub_00472550((void*)(*(uint32_t*)(arg0 + 0x10)), (void*)(spbuf + 0xA8));
if (r7 == 0) return r7;
{
    int32_t t = sub_004AA728(r7);
    if (t != 0) return (void*)t;
}
{
    spbuf[8] = 7;
    spbuf[9] = 0;
    spbuf[10] = 0;
    *(uint32_t*)(spbuf + 0x0C) = 0;
    spbuf[11] = 0;
    void* r0i = sub_003E6A1C((void*)(spbuf + 0x4C));
    uint8_t* r6 = (uint8_t*)r0i - 0x3C;
    sub_002FE954((void*)r6, 0x68);
    *(uint32_t*)(r6 + 0x1C) = 0;
    sub_004AAC34(r7, (void*)(spbuf + 8));
    void* r0j = sub_00357748();
    *(uint32_t*)(spbuf + 0xC0) = 0;
    *(uint32_t*)(spbuf + 0xC4) = 0;
    *(uint32_t*)(spbuf + 0xB8) = r4;
    void* r2 = sub_0040C1C4(r0j, (void*)(spbuf + 0xB8), 1, 1);
    sub_0046ADA8((void*)r5, (void*)(spbuf + 8), r2, 0, 0, 0);
    return (void*)(spbuf + 0x4C);
}
}
