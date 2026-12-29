// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_003B46B8[];
extern void* PTR_003B46BC;
extern int32_t DAT_003B46C0;
uint32_t FUN_00175D90(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
uint32_t FUN_00175910(void*, uint32_t, uint32_t);
extern "C" void Auto_003b4638(uint32_t* arg0) __asm__("Auto_003b4638");
extern "C" void Auto_003b4638(uint32_t* arg0) {
if (*(uint8_t*)DAT_003B46B8 == 0) {
    FUN_00175D90(PTR_003B46BC, 1, 1, 0, 0, 0, 0);
    uint32_t v = FUN_00175910(PTR_003B46BC, 1, 1);
    int64_t p = (int64_t)(int32_t)v * (int64_t)DAT_003B46C0;
    *(uint32_t*)(DAT_003B46B8 + 8) = (uint32_t)p;
    *(uint32_t*)(DAT_003B46B8 + 12) = (uint32_t)((uint64_t)p >> 32);
    *(uint8_t*)DAT_003B46B8 = 1;
}
arg0[0] = *(uint32_t*)(DAT_003B46B8 + 8);
arg0[1] = *(uint32_t*)(DAT_003B46B8 + 12);
}
