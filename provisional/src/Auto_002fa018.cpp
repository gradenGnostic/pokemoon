// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_2FA204(void* self);
void sub_41712C(uint32_t value, void* ptr, uint32_t count);
void sub_2FA198(void* self, void* data);
void sub_35BE88(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
extern "C" void Auto_002fa018(void* arg0, const void* arg1) __asm__("_ZN3app4tool19ModelViewerSequence8ContinueERKNS1_11START_PARAME");
extern "C" void Auto_002fa018(void* arg0, const void* arg1) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
const uint8_t* src = reinterpret_cast<const uint8_t*>(arg1);
*reinterpret_cast<uint32_t*>(self + 0x24) = 1;
*reinterpret_cast<uint32_t*>(self + 0x74) = *reinterpret_cast<const uint32_t*>(src + 0x00);
*reinterpret_cast<uint32_t*>(self + 0x78) = *reinterpret_cast<const uint32_t*>(src + 0x04);
*reinterpret_cast<uint32_t*>(self + 0x7C) = *reinterpret_cast<const uint32_t*>(src + 0x08);
*reinterpret_cast<uint32_t*>(self + 0x80) = *reinterpret_cast<const uint32_t*>(src + 0x0C);
*reinterpret_cast<uint32_t*>(self + 0x84) = *reinterpret_cast<const uint32_t*>(src + 0x10);
*reinterpret_cast<uint32_t*>(self + 0x88) = *reinterpret_cast<const uint32_t*>(src + 0x14);
*reinterpret_cast<uint32_t*>(self + 0x8C) = *reinterpret_cast<const uint32_t*>(src + 0x18);
*reinterpret_cast<uint32_t*>(self + 0x90) = *reinterpret_cast<const uint32_t*>(src + 0x1C);
*reinterpret_cast<uint32_t*>(self + 0x94) = *reinterpret_cast<const uint32_t*>(src + 0x20);
*reinterpret_cast<uint32_t*>(self + 0x98) = *reinterpret_cast<const uint32_t*>(src + 0x24);
*reinterpret_cast<uint32_t*>(self + 0x9C) = *reinterpret_cast<const uint32_t*>(src + 0x28);
*reinterpret_cast<uint32_t*>(self + 0xA0) = *reinterpret_cast<const uint32_t*>(src + 0x2C);
*reinterpret_cast<uint32_t*>(self + 0xA4) = *reinterpret_cast<const uint32_t*>(src + 0x30);
*reinterpret_cast<uint32_t*>(self + 0xA8) = *reinterpret_cast<const uint32_t*>(src + 0x34);
*reinterpret_cast<uint32_t*>(self + 0xAC) = *reinterpret_cast<const uint32_t*>(src + 0x38);
*reinterpret_cast<uint32_t*>(self + 0xB0) = *reinterpret_cast<const uint32_t*>(src + 0x3C);
*reinterpret_cast<uint32_t*>(self + 0xB4) = *reinterpret_cast<const uint32_t*>(src + 0x40);
*reinterpret_cast<uint32_t*>(self + 0xB8) = *reinterpret_cast<const uint32_t*>(src + 0x44);
*reinterpret_cast<uint32_t*>(self + 0xBC) = *reinterpret_cast<const uint32_t*>(src + 0x48);
*reinterpret_cast<uint32_t*>(self + 0xC0) = *reinterpret_cast<const uint32_t*>(src + 0x4C);
*reinterpret_cast<uint32_t*>(self + 0xC4) = *reinterpret_cast<const uint32_t*>(src + 0x50);
*(self + 0xC8) = *(src + 0x54);
*reinterpret_cast<uint32_t*>(self + 0xCC) = *reinterpret_cast<const uint32_t*>(src + 0x58);
*reinterpret_cast<uint32_t*>(self + 0xD0) = *reinterpret_cast<const uint32_t*>(src + 0x5C);
*reinterpret_cast<uint32_t*>(self + 0xD4) = *reinterpret_cast<const uint32_t*>(src + 0x60);
*reinterpret_cast<uint32_t*>(self + 0xD8) = *reinterpret_cast<const uint32_t*>(src + 0x64);
*(self + 0xDC) = *(src + 0x68);
sub_2FA204(arg0);
sub_41712C(*reinterpret_cast<uint32_t*>(self + 0xA4), self + 0xB0, 5);
*reinterpret_cast<uint32_t*>(self + 0x14) = *reinterpret_cast<const uint32_t*>(src + 0x48);
*reinterpret_cast<uint32_t*>(self + 0x18) = *reinterpret_cast<const uint32_t*>(src + 0x4C);
*reinterpret_cast<uint32_t*>(self + 0x1C) = *reinterpret_cast<const uint32_t*>(src + 0x50);
*reinterpret_cast<uint32_t*>(self + 0x70) = *reinterpret_cast<uint32_t*>(self + 0x74);
*reinterpret_cast<uint32_t*>(self + 0x28) = *reinterpret_cast<uint32_t*>(self + 0xD8);
uint8_t mode = *(self + 0xC8);
if (mode == 0) {
    sub_2FA198(arg0, self + 0xBC);
    return;
}
if (mode == 1) {
    sub_2FA198(arg0, self + 0x98);
    return;
}
sub_35BE88(0, 0, 0, 0);
}
