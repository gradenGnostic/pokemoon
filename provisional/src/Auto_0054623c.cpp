// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0054623c(void* arg0) __asm__("Auto_0054623c");
extern "C" void Auto_0054623c(void* arg0) {
uint8_t* r4 = (uint8_t*)arg0;
uintptr_t r6 = (uintptr_t)*reinterpret_cast<const uint32_t*>(0x005462fc);
int32_t r5 = *reinterpret_cast<int32_t*>(r6);
if (r5 == -1) {
    void* r0 = reinterpret_cast<void*(*)(int32_t)>(0x00190d98)(-16);
    if (r0 != 0) {
        r0 = (uint8_t*)r0 + 8;
        uint32_t* r2 = (uint32_t*)((uint8_t*)r0 - 8);
        r2[0] = 24u;
        r2[1] = (uint32_t)r5;
        uint32_t r1v = *reinterpret_cast<const uint32_t*>(0x00546300);
        int32_t r3 = r5;
        reinterpret_cast<void(*)(void*, void*, uint32_t, int32_t)>(0x00100050)(r0, reinterpret_cast<void*>(r1v), 24u, r3);
    }
}
uint32_t r0c = *reinterpret_cast<const uint32_t*>(r6);
r0c = r0c + r0c * 2u;
r0c = r0c << 3;
void* arr = reinterpret_cast<void*(*)(uint32_t)>(0x00190d9c)(r0c);
*reinterpret_cast<void**>(r4 + 8) = arr;
uint32_t count = *reinterpret_cast<const uint32_t*>(r6);
uint32_t idx = 0;
uint32_t r2val = 0;
if (count > 0u) r2val = *reinterpret_cast<const uint32_t*>(0x00546304);
if (count == 0u) return;
for (;;) {
    if (idx >= count) break;
    uint8_t* elem = (uint8_t*)arr + (uintptr_t)idx * 24u;
    if (elem != 0) {
        *reinterpret_cast<uint32_t*>(elem) = r2val;
        elem[4] = r4[0x2c];
        elem[5] = r4[0x2d];
        *reinterpret_cast<uint32_t*>(elem + 8) = *reinterpret_cast<uint32_t*>(r4 + 0x30);
        uint32_t w0 = *reinterpret_cast<uint32_t*>(r4 + 0x38);
        uint32_t w1 = *reinterpret_cast<uint32_t*>(r4 + 0x3c);
        *reinterpret_cast<uint32_t*>(elem + 0x10) = w0;
        *reinterpret_cast<uint32_t*>(elem + 0x14) = w1;
    }
    ++idx;
    count = *reinterpret_cast<const uint32_t*>(r6);
}
}
