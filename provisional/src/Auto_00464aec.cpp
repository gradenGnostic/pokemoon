// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_492080(void*);
void sub_3d0484(void*);
void sub_2fec20(void*, void*, uint32_t);
extern "C" void Auto_00464aec(uint8_t* arg0, uint32_t* arg1, int32_t arg2, uint8_t arg3) __asm__("Auto_00464aec");
extern "C" void Auto_00464aec(uint8_t* arg0, uint32_t* arg1, int32_t arg2, uint8_t arg3) {
(void)arg3;
uint8_t* self = arg0;
if (arg2 == 0) {
    sub_2fec20(self + 0x2074, arg1, 0x10cu);
    void* obj = *reinterpret_cast<void**>(self + 8);
    if (obj) {
        void** vt = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void(*)(void*, int8_t, uint16_t, void*)>(vt[2])(obj, static_cast<int8_t>(*reinterpret_cast<const int32_t*>(self + 0x2074)), static_cast<uint16_t>(*reinterpret_cast<const uint32_t*>(self + 0x2078)), self + 0x207c);
    }
} else if (arg2 == 1) {
    sub_492080(self + 0x2180);
    sub_3d0484(self + 0x2180);
    void* obj = *reinterpret_cast<void**>(self + 8);
    if (obj) {
        void** vt = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void(*)(void*, void*)>(vt[3])(obj, self + 0x2180);
    }
}
}
