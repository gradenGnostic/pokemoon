// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0018dd10(void *);
void FUN_0018de4c(void *, const void *);
void FUN_001002d8(void *, uint32_t, const void *, uint32_t);
void FUN_00301828(uint32_t, const void *, const void *, uint32_t, uint32_t);
void FUN_00236ed4(void *, const void *);
void FUN_0058fdfc(void *, void *);
void FUN_00236f84(void *);
void FUN_0018dd80(void *);
extern const uint8_t g_003c87b8[];
extern const uint8_t g_003c87bc[];
extern const uint8_t g_003c87c0[];
extern "C" void Auto_003c86c8(void* arg0, void* arg1, void* arg2, const void* arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_003c86c8");
extern "C" void Auto_003c86c8(void* arg0, void* arg1, void* arg2, const void* arg3, uint32_t arg4, uint32_t arg5) {
uint8_t lbuf[0x214];
uint8_t outobj[8];
uint8_t fmtbuf[4];
uint32_t i;
uint32_t last;
FUN_0018dd10((void *)lbuf);
FUN_0018de4c((void *)lbuf, arg3);
i = arg4;
last = arg5;
if (i <= last) {
    do {
        uint8_t *begin = *(uint8_t **)arg2;
        uint8_t *end = *(uint8_t **)((uint8_t *)arg2 + 4);
        uint32_t size = (uint32_t)(end - begin);
        if (size <= i) {
            FUN_0018de4c((void *)lbuf, (const void *)g_003c87b8);
        } else {
            if (size <= i) {
                FUN_00301828(9U, (const void *)g_003c87bc, (const void *)g_003c87bc, i, size);
            }
            FUN_001002d8((void *)fmtbuf, 3U, (const void *)g_003c87c0, (uint32_t)begin[i]);
            FUN_0018de4c((void *)lbuf, (const void *)fmtbuf);
        }
        i = (i + 1U) & 0xFFU;
    } while (i <= last);
}
FUN_00236ed4((void *)outobj, *(const void **)((uint8_t *)lbuf + 4));
FUN_0058fdfc(arg1, (void *)outobj);
FUN_00236f84((void *)outobj);
FUN_0018dd80((void *)lbuf);
}
