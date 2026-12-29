// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0035EB28(void* arg0);
void sub_0035E910(void);
uint64_t sub_003F46B0(void* arg0);
extern "C" uint32_t Auto_0043da80(void* arg0) __asm__("_ZN8Savedata16QRReaderSaveData12BatteryQueryEv");
extern "C" uint32_t Auto_0043da80(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t stackBuf[16] = {0};
sub_0035EB28((void*)(stackBuf + 8));
sub_0035E910();
uint64_t cur = sub_003F46B0((void*)(stackBuf + 8));
uint32_t curLo = (uint32_t)cur;
uint32_t curHi = (uint32_t)(cur >> 32);
uint32_t prevLo = 0;
uint32_t prevHi = 0;
__builtin_memcpy(&prevLo, self + 0x168, 4);
__builtin_memcpy(&prevHi, self + 0x16C, 4);
uint64_t delta = 0;
if ((prevLo | prevHi) == 0) {
    __builtin_memcpy(self + 0x16C, &curHi, 4);
    __builtin_memcpy(self + 0x168, &curLo, 4);
    delta = 0;
} else {
    uint64_t prev = ((uint64_t)prevHi << 32) | (uint64_t)prevLo;
    uint64_t cur64 = ((uint64_t)curHi << 32) | (uint64_t)curLo;
    if (cur64 < prev) {
        __builtin_memcpy(self + 0x16C, &curHi, 4);
        __builtin_memcpy(self + 0x168, &curLo, 4);
        delta = 0;
    } else {
        delta = cur64 - prev;
    }
}
uint8_t battery = *(self + 0xA);
if (battery != 100u) {
    if (delta >= 0x2D0ULL) {
        uint32_t inc = (uint32_t)(delta / 0x2D0ULL);
        uint32_t remaining = (uint32_t)(100u - battery);
        if (inc > remaining) {
            inc = remaining;
        }
        battery = (uint8_t)(battery + (uint8_t)inc);
        *(self + 0xA) = battery;
        uint32_t tsLo = 0;
        uint32_t tsHi = 0;
        __builtin_memcpy(&tsLo, self + 0x168, 4);
        __builtin_memcpy(&tsHi, self + 0x16C, 4);
        uint64_t ts = ((uint64_t)tsHi << 32) | (uint64_t)tsLo;
        ts += (uint64_t)inc * 0x2D0ULL;
        uint32_t newLo = (uint32_t)ts;
        uint32_t newHi = (uint32_t)(ts >> 32);
        __builtin_memcpy(self + 0x168, &newLo, 4);
        __builtin_memcpy(self + 0x16C, &newHi, 4);
    }
    return (uint32_t)battery;
}
return (uint32_t)battery;
}
