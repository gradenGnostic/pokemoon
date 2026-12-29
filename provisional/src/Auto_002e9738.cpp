// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void sub_00306D74(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t sub_00306858(uint32_t);
extern "C" void sub_00306C8C(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t sub_00497508(void *);
extern "C" void sub_00306E2C(uint32_t, uint32_t);
extern "C" uint32_t sub_0030687C(uint32_t);
extern "C" uint32_t Auto_002e9738(void* arg0) __asm__("_ZN3app4tool10MenuCursor12LoadResourceEv");
extern "C" uint32_t Auto_002e9738(void* arg0) {
uint8_t *self = reinterpret_cast<uint8_t *>(arg0);
if (self[0x20] != 0) {
    return 1;
}
uint32_t state = *reinterpret_cast<uint32_t *>(self + 0x1c);
switch (state) {
case 0: {
    self[0x21] = 0;
    uint32_t obj4 = *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(self + 4))) + 4);
    sub_00306D74(0x4c, obj4, 0, 0xff);
    *reinterpret_cast<uint32_t *>(self + 0x1c) = *reinterpret_cast<uint32_t *>(self + 0x1c) + 1;
}
    /* fall through */
case 1: {
    if (sub_00306858(0x4c) == 0) {
        return 0;
    }
    uint32_t self8 = *reinterpret_cast<uint32_t *>(self + 8);
    uint32_t obj8 = *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(self + 4))) + 8);
    sub_00306C8C(0x4c, 0, self8, obj8, 1, 0x80, 0xff, 0, 0);
    *reinterpret_cast<uint32_t *>(self + 0x1c) = *reinterpret_cast<uint32_t *>(self + 0x1c) + 1;
}
    /* fall through */
case 2: {
    uint32_t self8 = *reinterpret_cast<uint32_t *>(self + 8);
    if (sub_00497508(reinterpret_cast<void *>(static_cast<uintptr_t>(self8))) == 0) {
        return 0;
    }
    uint32_t obj4 = *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(self + 4))) + 4);
    sub_00306E2C(0x4c, obj4);
    *reinterpret_cast<uint32_t *>(self + 0x1c) = *reinterpret_cast<uint32_t *>(self + 0x1c) + 1;
}
    /* fall through */
case 3:
    if (sub_0030687C(0x4c) == 0) {
        return 0;
    }
    self[0x21] = 1;
    *reinterpret_cast<uint32_t *>(self + 0x1c) = 0;
    self[0x20] = 1;
    return 1;
default:
    return 0;
}
}
