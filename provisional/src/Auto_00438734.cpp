// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00438734(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3) __asm__("_ZN8Savedata10ResortSave15SubPokeBeansNumEiii");
extern "C" void Auto_00438734(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
uint8_t* total = self + 0x565E;
*total = static_cast<uint8_t>(*total - static_cast<uint8_t>(arg3));

if (arg1 > 0) {
    int32_t count = arg1;
    do {
        int32_t bestIdx = 0;
        uint8_t bestVal = 0;
        uint8_t v0 = self[0x5650];
        if (v0 > 0) {
            bestVal = v0;
        }
        for (int32_t i = 1; i < 7; ++i) {
            uint8_t v = self[0x5650 + i];
            if (v > bestVal) {
                bestVal = v;
                bestIdx = i;
            }
        }
        self[0x5650 + bestIdx] = static_cast<uint8_t>(self[0x5650 + bestIdx] - 1);
        --count;
    } while (count > 0);
}

if (arg2 > 0) {
    int32_t count = arg2;
    do {
        int32_t bestIdx = 0;
        uint8_t bestVal = 0;
        uint8_t v0 = self[0x5657];
        if (v0 > 0) {
            bestVal = v0;
            bestIdx = 7;
        }
        for (int32_t i = 1; i < 7; ++i) {
            uint8_t v = self[0x5657 + i];
            if (v > bestVal) {
                bestVal = v;
                bestIdx = 7 + i;
            }
        }
        self[0x5650 + bestIdx] = static_cast<uint8_t>(self[0x5650 + bestIdx] - 1);
        --count;
    } while (count > 0);
}
}
