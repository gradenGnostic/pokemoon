// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint8_t* const DAT_00348FCC;
extern const float DAT_00348FD0;
extern const uint8_t* const DAT_00348FD4;
extern "C" void Auto_00348ee4(void* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_00348ee4");
extern "C" void Auto_00348ee4(void* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uint8_t* base = (uint8_t*)arg0;
if (arg1 != 0) {
    uint32_t v38 = *(uint32_t*)(base + 0x38);
    const uint8_t* tbl = DAT_00348FCC;
    float scale = DAT_00348FD0;
    arg1[0] = (uint8_t)((v38 != 0) ? 1 : 0);
    arg1[2] = tbl[*(uint8_t*)(base + 0x30)];
    float s0 = *(float*)(base + 0x34) * scale;
    arg1[1] = (uint8_t)(uint32_t)s0;
}
if (arg2 != 0) {
    uint32_t v3c = *(uint32_t*)(base + 0x3C);
    const uint8_t* tbl = DAT_00348FD4;
    const uint8_t* tbl2 = tbl + 0x54;
    arg2[0] = (uint8_t)((v3c != 0) ? 1 : 0);
    arg2[1] = tbl[*(uint8_t*)(base + 0x40)];
    arg2[3] = tbl2[*(uint8_t*)(base + 0x42)];
    arg2[5] = tbl2[*(uint8_t*)(base + 0x44)];
    arg2[2] = tbl[*(uint8_t*)(base + 0x41)];
    arg2[4] = tbl2[*(uint8_t*)(base + 0x43)];
    arg2[6] = tbl2[*(uint8_t*)(base + 0x45)];
}
if (arg3 != 0) {
    uint8_t v = *(uint8_t*)(base + 0x46);
    uint8_t r = 0;
    if ((v & 1u) != 0) r = (uint8_t)(r | 1u);
    if ((v & 2u) != 0) r = (uint8_t)(r | 2u);
    if ((v & 4u) != 0) r = (uint8_t)(r | 4u);
    if ((v & 8u) != 0) r = (uint8_t)(r | 8u);
    *arg3 = r;
}
}
