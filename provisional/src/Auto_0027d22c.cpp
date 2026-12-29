// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_0027d394;
extern int32_t DAT_0027d398;
extern int32_t DAT_0027d39c;
extern int32_t DAT_0027d3a0;
extern int32_t DAT_0027d3a4;
extern int32_t DAT_0027d3a8;
extern int32_t DAT_0027d3ac;
int32_t FUN_0010694c(void);
void FUN_0010820c(int32_t arg0);
int32_t FUN_00301170(char *arg0);
int32_t FUN_00106a70(int32_t *arg0, char *arg1, int32_t arg2, int32_t arg3);
int32_t FUN_0027df54(void);
int32_t svc_23(int32_t arg0);
extern "C" int32_t Auto_0027d22c(int32_t* arg0, char* arg1, int32_t arg2) __asm__("Auto_0027d22c");
extern "C" int32_t Auto_0027d22c(int32_t* arg0, char* arg1, int32_t arg2) {
if (DAT_0027d394 != 0) {
    return DAT_0027d398;
}
{
    int32_t r0v = FUN_0010694c();
    if (r0v < 0) {
        FUN_0010820c(1);
    }
}
{
    int32_t len = FUN_00301170(arg1);
    int32_t r0v = FUN_00106a70(arg0, arg1, len, 1);
    if (r0v < 0) {
        if (r0v == DAT_0027d39c) {
            return DAT_0027d3a0;
        }
        FUN_0010820c(1);
    }
}
if (arg2 != 0) {
    int32_t h = *arg0;
    int32_t sv = svc_23(h);
    if (sv < 0) {
        FUN_0010820c(1);
    }
    return 0;
}
{
    int32_t count = arg2;
    for (;;) {
        int32_t v = FUN_0027df54();
        if (v < 0) {
            if (v == DAT_0027d3a8) {
                int32_t h = *arg0;
                int32_t sv = svc_23(h);
                if (sv < 0) {
                    FUN_0010820c(1);
                }
                return DAT_0027d3a8;
            }
            if ((((uint32_t)v & 0x3FC00u) >> 10) == 0xBu && v != DAT_0027d3ac) {
                count = count + 1;
                if (count < 2) {
                    continue;
                }
            } else {
                int32_t h = *arg0;
                int32_t sv = svc_23(h);
                if (sv < 0) {
                    FUN_0010820c(1);
                }
                return DAT_0027d3a4;
            }
        } else {
            if (count < 2) {
                DAT_0027d394 = 1;
                return 0;
            }
        }
        {
            int32_t h = *arg0;
            int32_t sv = svc_23(h);
            if (sv < 0) {
                FUN_0010820c(1);
            }
            return DAT_0027d3a4;
        }
    }
}
}
