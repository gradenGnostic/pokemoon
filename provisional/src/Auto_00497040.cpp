// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00341cd4(void *arg0);
void FUN_0034169c(void *arg0, int32_t *arg1, uint32_t *arg2, uint32_t *arg3, uint32_t arg4, uint32_t arg5);
int32_t FUN_00497ad4(void *arg0);
extern "C" uint32_t Auto_00497040(uint8_t* arg0, int32_t arg1, int32_t* arg2, uint32_t arg3) __asm__("Auto_00497040");
extern "C" uint32_t Auto_00497040(uint8_t* arg0, int32_t arg1, int32_t* arg2, uint32_t arg3) {
uint32_t result = 0;
uint8_t *slot = arg0 + (uintptr_t)arg1 * 4u;
uint8_t *p = *(uint8_t **)(slot + 8);
if ((p != 0) && (*(uint32_t *)(p + 4) != 0)) {
    uint32_t count = *(uint32_t *)(p + 8);
    if (count > arg3) {
        uint32_t entryVal = *(uint32_t *)(*(uint8_t **)(p + 4) + (uintptr_t)arg3 * 4u);
        if (entryVal != 0) {
            uint32_t tmp[2];
            FUN_00341cd4((void *)tmp);
            uint8_t *p2 = *(uint8_t **)(slot + 8);
            uint32_t v6 = 0;
            uint32_t v10 = 0;
            if (p2 != 0) {
                v6 = *(uint32_t *)(p2 + 0x0c);
                v10 = *(uint32_t *)(p2 + 0x10);
            }
            uint32_t local1c = 0;
            uint32_t out[2];
            FUN_0034169c((void *)out, arg2, &local1c, &result, v10, entryVal + v6);
            tmp[0] = out[0] | tmp[0];
            tmp[1] = out[1] | tmp[1];
            (void)FUN_00497ad4((void *)tmp);
        }
    }
}
return result;
}
