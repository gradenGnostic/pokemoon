// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00148b68(int32_t arg0);
extern void *PTR_0014b658;
extern double DAT_0014b65c[2];
extern double DAT_0014b660;
extern "C" void Auto_0014b530(int32_t arg0, int32_t arg1, int32_t arg2) __asm__("Auto_0014b530");
extern "C" void Auto_0014b530(int32_t arg0, int32_t arg1, int32_t arg2) {
FUN_00148b68(arg0);
{
    uint8_t *gs = (uint8_t *)PTR_0014b658;
    int32_t idx;
    __builtin_memcpy(&idx, gs + 8, sizeof(idx));
    if (idx == -1) {
        return;
    }
    uint32_t stride = ((uint32_t)idx << 2) + 0x11u;
    if (stride == 0xFFFFFFFFu) {
        return;
    }
    int32_t n = arg1 - arg0;
    int32_t countM1 = n - 1;
    uint8_t *dataBase;
    __builtin_memcpy(&dataBase, gs + 4, sizeof(dataBase));
    int32_t triN = n * countM1;
    int32_t triN2 = (int32_t)(((uint32_t)triN + ((uint32_t)triN >> 31)) >> 1);
    double dn = (double)n;
    double dtriN = (double)triN2;
    uint8_t *pStart = dataBase + ((uintptr_t)stride * (uint32_t)(int32_t)arg2 + (uint32_t)(int32_t)arg0) * 16u;
    uint8_t *pEnd = dataBase + ((uintptr_t)stride * (uint32_t)(int32_t)arg2 + (uint32_t)(int32_t)arg1) * 16u;
    double start0;
    double end0;
    double start1;
    double end1;
    __builtin_memcpy(&start0, pStart, sizeof(start0));
    __builtin_memcpy(&end0, pEnd, sizeof(end0));
    __builtin_memcpy(&start1, pStart + 8, sizeof(start1));
    __builtin_memcpy(&end1, pEnd + 8, sizeof(end1));
    double c0 = DAT_0014b65c[0];
    double c1 = DAT_0014b65c[1];
    double step0 = ((end0 - start0) - c0 * dtriN) / dn;
    double step1 = ((end1 - start1) - c1 * dtriN) / dn;
    if (countM1 <= 0) {
        return;
    }
    {
        int32_t i = 1;
        double t = DAT_0014b660;
        uint8_t *out0 = pStart + 16;
        uint8_t *out1 = pStart + 24;
        int32_t remaining = countM1;
        do {
            int32_t im1 = i - 1;
            int32_t triI = i * im1;
            double cur0 = start0;
            double cur1 = start1;
            remaining = remaining - 1;
            i = i + 1;
            triI = (int32_t)(((uint32_t)triI + ((uint32_t)triI >> 31)) >> 1);
            cur0 = cur0 + t * step0;
            {
                double dtriI = (double)triI;
                cur1 = cur1 + t * step1;
                t = t + DAT_0014b660;
                cur0 = cur0 + c0 * dtriI;
                cur1 = cur1 + c1 * dtriI;
            }
            __builtin_memcpy(out0, &cur0, sizeof(cur0));
            out0 = out0 + 16;
            __builtin_memcpy(out1, &cur1, sizeof(cur1));
            out1 = out1 + 16;
        } while (remaining != 0);
    }
}
}
