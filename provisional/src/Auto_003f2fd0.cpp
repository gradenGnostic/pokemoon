// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_004419c0(void* arg0, const void* arg1, uint32_t arg2);
void FUN_00445cac(void* arg0, const void* arg1, uint32_t arg2);
void FUN_003a3adc(uint32_t arg0, const void* arg1);
extern "C" int32_t Auto_003f2fd0(void* arg0) __asm__("Auto_003f2fd0");
extern "C" int32_t Auto_003f2fd0(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t v108 = *(uint32_t*)(self + 0x108);
uint8_t* dest1194 = self + 0x1194;
const uint8_t* src1194;
if (v108 == 0) {
    src1194 = *(uint8_t**)(self + 4) + 0x3690;
} else {
    src1194 = dest1194;
}
FUN_004419c0(dest1194, src1194, 0);

uint32_t v108b = *(uint32_t*)(self + 0x108);
uint8_t* dest1398 = self + 0x1398;
const uint8_t* src1398;
if (v108b == 0) {
    src1398 = *(uint8_t**)(self + 4) + 0xE08;
} else {
    src1398 = dest1398;
}
FUN_00445cac(dest1398, src1398, 0);

*(uint16_t*)(self + 0x1418) = *(uint16_t*)(self + 0x60);
*(uint16_t*)(self + 0x141A) = *(uint16_t*)(self + 0x62);
*(uint32_t*)(self + 0x141C) = *(uint32_t*)(self + 0x64);
*(uint32_t*)(self + 0x1420) = *(uint32_t*)(self + 0x68);
*(uint32_t*)(self + 0x1424) = *(uint32_t*)(self + 0x6C);
*(uint32_t*)(self + 0x1428) = *(uint32_t*)(self + 0x70);
*(uint32_t*)(self + 0x142C) = *(uint32_t*)(self + 0x74);
*(uint32_t*)(self + 0x1430) = *(uint32_t*)(self + 0x78);
*(uint32_t*)(self + 0x1434) = *(uint32_t*)(self + 0x7C);
*(uint32_t*)(self + 0x1438) = *(uint32_t*)(self + 0x80);

*(uint16_t*)(self + 0x143C) = *(uint16_t*)(self + 0x84);
*(uint16_t*)(self + 0x143E) = *(uint16_t*)(self + 0x86);
*(uint32_t*)(self + 0x1440) = *(uint32_t*)(self + 0x88);
*(uint32_t*)(self + 0x1444) = *(uint32_t*)(self + 0x8C);
*(uint32_t*)(self + 0x1448) = *(uint32_t*)(self + 0x90);
*(uint32_t*)(self + 0x144C) = *(uint32_t*)(self + 0x94);
*(uint32_t*)(self + 0x1450) = *(uint32_t*)(self + 0x98);
*(uint32_t*)(self + 0x1454) = *(uint32_t*)(self + 0x9C);
*(uint32_t*)(self + 0x1458) = *(uint32_t*)(self + 0xA0);
*(uint32_t*)(self + 0x145C) = *(uint32_t*)(self + 0xA4);

*(uint16_t*)(self + 0x1460) = *(uint16_t*)(self + 0xA8);
*(uint16_t*)(self + 0x1462) = *(uint16_t*)(self + 0xAA);
*(uint32_t*)(self + 0x1464) = *(uint32_t*)(self + 0xAC);
*(uint32_t*)(self + 0x1468) = *(uint32_t*)(self + 0xB0);
*(uint32_t*)(self + 0x146C) = *(uint32_t*)(self + 0xB4);
*(uint32_t*)(self + 0x1470) = *(uint32_t*)(self + 0xB8);
*(uint32_t*)(self + 0x1474) = *(uint32_t*)(self + 0xBC);
*(uint32_t*)(self + 0x1478) = *(uint32_t*)(self + 0xC0);
*(uint32_t*)(self + 0x147C) = *(uint32_t*)(self + 0xC4);
*(uint32_t*)(self + 0x1480) = *(uint32_t*)(self + 0xC8);

{
    uint32_t vcc = *(uint32_t*)(self + 0xCC);
    const uint8_t* p = *(uint8_t**)(self + 4) + 0x3FC70;
    FUN_003a3adc(vcc, p);
}
*(uint32_t*)(self + 0x108) = 1;
return 1;
}
