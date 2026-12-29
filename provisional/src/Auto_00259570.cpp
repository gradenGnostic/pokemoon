// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *FUN_00259e68(void);
extern uint32_t FUN_0025b698(void *arg0, int32_t arg1, void *arg2);
extern void FUN_00259f08(void *arg0, int32_t arg1, int32_t arg2);
extern uint8_t DAT_00259638[];
extern "C" void Auto_00259570(uint8_t* arg0) __asm__("Auto_00259570");
extern "C" void Auto_00259570(uint8_t* arg0) {
if (*(uint8_t *)(arg0 + 0xc) == 0) {
    return;
}
{
    int8_t s = *(int8_t *)(arg0 + 0xd);
    if (s == 0 || s == 1) {
        if ((*(uint32_t *)(arg0 + 0) != 0) && (*(uint32_t *)(arg0 + 8) != 0)) {
            uint16_t local[2];
            local[1] = 0;
            local[0] = 1;
            {
                int32_t sv = (int32_t)*(int8_t *)(arg0 + 0xd);
                void *t = FUN_00259e68();
                uint32_t r = FUN_0025b698(t, sv, (void *)local);
                if ((0u & ~r) == 0) {
                    *(uint8_t *)(arg0 + 0xe) = 0;
                }
            }
            if (*(uint8_t *)(arg0 + 0xe) == 0) {
                *(uint8_t *)(arg0 + 0xf) = *(uint8_t *)(DAT_00259638 + 0x1d);
            }
        }
        {
            int32_t sv2 = (int32_t)*(int8_t *)(arg0 + 0xd);
            void *t2 = FUN_00259e68();
            FUN_00259f08(t2, 0, sv2);
        }
        *(uint8_t *)(arg0 + 0xd) = 0xff;
    }
}
*(uint32_t *)(arg0 + 0) = 0;
*(uint32_t *)(arg0 + 4) = 0;
*(uint32_t *)(arg0 + 8) = 0;
*(uint8_t *)(arg0 + 0xc) = 0;
}
