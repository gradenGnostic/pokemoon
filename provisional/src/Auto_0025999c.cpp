// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_00259e68(void);
uint32_t FUN_0025b734(uint8_t* arg0, int32_t arg1, void* arg2);
void FUN_00259f08(uint8_t* arg0, int32_t arg1, int32_t arg2);
extern uint8_t* g_00259a64;
extern "C" void Auto_0025999c(void* arg0) __asm__("Auto_0025999c");
extern "C" void Auto_0025999c(void* arg0) {
if (*(uint8_t*)((uint8_t*)arg0 + 0xC) == 0) return;
{
    int8_t v = *(int8_t*)((uint8_t*)arg0 + 0xD);
    if (v == 0 || v == 1) {
        uint16_t tmp[2];
        uint16_t z = 0;
        if (*(uint32_t*)arg0 != 0 && *(uint32_t*)((uint8_t*)arg0 + 8) != 0) {
            tmp[1] = z;
            tmp[0] = 1;
            {
                int32_t idx = (int32_t)*(int8_t*)((uint8_t*)arg0 + 0xD);
                uint8_t* ctx = FUN_00259e68();
                uint32_t res = FUN_0025b734(ctx, idx, (void*)tmp);
                if (((uint32_t)z & ~res) == 0) {
                    *(uint8_t*)((uint8_t*)arg0 + 0xE) = (uint8_t)z;
                }
            }
            if (*(uint8_t*)((uint8_t*)arg0 + 0xE) == 0) {
                *(uint8_t*)((uint8_t*)arg0 + 0xF) = g_00259a64[0x1D];
            }
        }
        {
            int32_t s = (int32_t)*(int8_t*)((uint8_t*)arg0 + 0xD);
            uint8_t* ctx2 = FUN_00259e68();
            FUN_00259f08(ctx2, 1, s);
        }
        *(uint8_t*)((uint8_t*)arg0 + 0xD) = 0xFF;
    }
}
*(uint32_t*)arg0 = 0;
*(uint32_t*)((uint8_t*)arg0 + 4) = 0;
*(uint32_t*)((uint8_t*)arg0 + 8) = 0;
*(uint8_t*)((uint8_t*)arg0 + 0xC) = 0;
}
