// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00110314(uint32_t *arg0, uint32_t *arg1, int32_t arg2, uint32_t arg3);
int32_t FUN_00110260(uint32_t *arg0, uint32_t *arg1, int32_t arg2, uint32_t arg3);
int32_t FUN_0011039c(void *arg0, void *arg1, int32_t arg2);
int32_t FUN_001103e4(void *arg0, void *arg1, void *arg2, int32_t arg3);
extern "C" int32_t Auto_0052ee14(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t* arg3) __asm__("Auto_0052ee14");
extern "C" int32_t Auto_0052ee14(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t* arg3) {
uint32_t *v0 = arg0;
uint32_t *v1 = arg1;
uint32_t *v4 = arg1;
int32_t v2 = arg2;
int32_t vfp = v2 * 2;
int32_t v7 = v2 - 1;
uint32_t *v6 = v0 + 1;
uint32_t *v5 = v6 + v7;
*(uint32_t *)((uint8_t *)v0 + vfp * 4 - 4) = 0;
v0[0] = 0;
if (v2 <= 1) {
    return FUN_0011039c(arg0, arg1, arg2);
}
{
    uint32_t carry = (uint32_t)FUN_00110314(v6, v4 + 1, v7, v4[0]);
    v7 = v7 - 1;
    v4 = v4 + 1;
    v6 = v6 + 2;
    *v5 = carry;
    v5 = v5 + 1;
    while (v7 > 0) {
        carry = (uint32_t)FUN_00110260(v6, v4 + 1, v7, v4[0]);
        v7 = v7 - 1;
        v5[0] = carry;
        if (v7 <= 0) {
            break;
        }
        carry = (uint32_t)FUN_00110260(v6 + 2, v4 + 2, v7, v4[1]);
        v7 = v7 - 1;
        v5[1] = carry;
        if (v7 <= 0) {
            break;
        }
        carry = (uint32_t)FUN_00110260(v6 + 4, v4 + 3, v7, v4[2]);
        v7 = v7 - 1;
        v5[2] = carry;
        if (v7 <= 0) {
            break;
        }
        carry = (uint32_t)FUN_00110260(v6 + 6, v4 + 4, v7, v4[3]);
        v7 = v7 - 1;
        v5[3] = carry;
        if (v7 <= 0) {
            break;
        }
        v4 = v4 + 4;
        v6 = v6 + 8;
        v5 = v5 + 4;
    }
}
FUN_001103e4(arg0, arg0, arg0, vfp);
FUN_0011039c(arg3, arg1, arg2);
return FUN_001103e4(arg0, arg0, arg3, vfp);
}
