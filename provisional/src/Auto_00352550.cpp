// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002a5dd4(uint32_t arg0);
void FUN_003516e4(uint8_t* arg0, uint32_t arg1, uint8_t* arg2, uint32_t arg3);
void FUN_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern uint32_t* DAT_00352670;
extern float* DAT_0035266c;
extern "C" void Auto_00352550(uint8_t* arg0, uint16_t* arg1, uint16_t* arg2) __asm__("Auto_00352550");
extern "C" void Auto_00352550(uint8_t* arg0, uint16_t* arg1, uint16_t* arg2) {
uint8_t* v0 = *(uint8_t**)arg0;
uint8_t* table = *(uint8_t**)(v0 + 0x10);
uint16_t idx1 = *arg1;
uint16_t idx2 = *arg2;
uint8_t* entry1;
uint8_t* entry2;
if (idx1 == idx2) {
    FUN_0035be88(0, 0, 0, 0);
    return;
}
if (*(uint32_t*)(table + 4) > (uint32_t)idx1) {
    entry1 = *(uint8_t**)table + (uint32_t)idx1 * 52;
} else {
    entry1 = 0;
}
if (*(uint32_t*)(table + 4) > (uint32_t)idx2) {
    entry2 = *(uint8_t**)table + (uint32_t)idx2 * 52;
} else {
    FUN_0035be88(0, 0, 0, 0);
    return;
}
if ((entry2 == 0) || (entry1 == 0)) {
    return;
}
{
    uint32_t saved = *DAT_00352670;
    float savedFloat = *DAT_0035266c;
    FUN_002a5dd4(*(uint32_t*)(v0 + 4));
    *DAT_0035266c = *(float*)(*(uint8_t**)arg0 + 8);
    FUN_003516e4(entry2, (uint32_t)*(uint16_t*)((uint8_t*)arg2 + 2), entry1, (uint32_t)*(uint16_t*)((uint8_t*)arg1 + 2));
    FUN_002a5dd4(saved);
    *DAT_0035266c = savedFloat;
}
}
