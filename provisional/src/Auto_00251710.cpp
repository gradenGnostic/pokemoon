// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0025f92c(const void* p0, uint32_t p1, int32_t* p2, const void* p3, const void* p4, int32_t p5);
extern int32_t DAT_0025186c;
extern int32_t DAT_00251870;
extern int32_t DAT_00251878;
extern int32_t DAT_0025187c;
extern int32_t DAT_00251880;
extern int32_t DAT_00251890;
extern "C" int32_t Auto_00251710(uint32_t arg0, const uint8_t* arg1, uint32_t arg2, int32_t* arg3, const void* arg4, const void* arg5, int32_t arg6) __asm__("Auto_00251710");
extern "C" int32_t Auto_00251710(uint32_t arg0, const uint8_t* arg1, uint32_t arg2, int32_t* arg3, const void* arg4, const void* arg5, int32_t arg6) {
if (arg1[0x0E] == 0) {
    return DAT_0025186c;
}
{
    int32_t local = 0;
    int32_t res = FUN_0025f92c((const void*)(arg1 + 8), arg2, &local, arg4, arg5, arg6);
    if (res < 0) {
        int32_t defErr = DAT_00251878;
        if ((res == DAT_00251870) || (res == DAT_0025187c)) {
            return defErr;
        }
        {
            uint32_t u = (uint32_t)res;
            if (((u >> 27) == 0x1Bu) && (((u & 0x0003FC00u) >> 10) == 0x1Bu) && (((u & 0x07E00000u) >> 21) == 5u) && ((u & 0x000003FFu) == 6u)) {
                return defErr;
            }
        }
        if (res == DAT_00251880) {
            return defErr;
        }
        return res;
    }
    if (local == 0) {
        *arg3 = 0;
        return DAT_00251890;
    }
    *arg3 = local;
    return res;
}
}
