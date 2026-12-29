// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001796c8(void*);
extern "C" uint32_t Auto_002155ec(void* arg0) __asm__("Auto_002155ec");
extern "C" uint32_t Auto_002155ec(void* arg0) {
void* self = arg0;
uint32_t time[2];
FUN_001796c8(time);
uint32_t stLow = *(uint32_t*)((uint8_t*)self + 0x28);
uint32_t stHigh = *(uint32_t*)((uint8_t*)self + 0x2c);
uint32_t curLow = time[0];
uint32_t curHigh = time[1];
int storedLess = (stHigh < curHigh) || (stHigh == curHigh && stLow < curLow);
if (storedLess) {
    FUN_001796c8(time);
    uint32_t c = *(const uint32_t*)(uintptr_t)0x002156B8;
    uint32_t newLow = time[0] + c;
    uint32_t carry = (newLow < time[0]) ? 1u : 0u;
    uint32_t newHigh = time[1] + ((uint32_t)((int32_t)c >> 31)) + carry;
    *(uint32_t*)((uint8_t*)self + 0x30) = newLow;
    *(uint32_t*)((uint8_t*)self + 0x34) = newHigh;
}
uint8_t state = *(uint8_t*)((uint8_t*)self + 0x38);
uint32_t ret = state;
if (state == 1) {
    uint32_t v44 = *(uint32_t*)((uint8_t*)self + 0x44);
    uint32_t v3c = *(uint32_t*)((uint8_t*)self + 0x3c);
    uint32_t thr = (uint32_t)(((int32_t)(v44 + 1u)) >> 1);
    if ((int32_t)v3c >= (int32_t)thr) {
        *(uint8_t*)((uint8_t*)self + 0x38) = 2;
        ret = thr;
    } else {
        uint32_t v40 = *(uint32_t*)((uint8_t*)self + 0x40);
        if ((int32_t)v40 >= (int32_t)thr) {
            *(uint8_t*)((uint8_t*)self + 0x38) = 3;
            ret = thr;
        } else {
            FUN_001796c8(time);
            uint32_t stLow2 = *(uint32_t*)((uint8_t*)self + 0x28);
            uint32_t stHigh2 = *(uint32_t*)((uint8_t*)self + 0x2c);
            uint32_t curLow2 = time[0];
            uint32_t curHigh2 = time[1];
            int storedGe = (stHigh2 > curHigh2) || (stHigh2 == curHigh2 && stLow2 >= curLow2);
            if (!storedGe) {
                uint32_t a = *(uint32_t*)((uint8_t*)self + 0x3c);
                uint32_t b = *(uint32_t*)((uint8_t*)self + 0x40);
                if ((int32_t)a < (int32_t)b) {
                    *(uint8_t*)((uint8_t*)self + 0x38) = 3;
                } else {
                    *(uint8_t*)((uint8_t*)self + 0x38) = 2;
                }
                ret = a;
            } else {
                uint32_t borrow = (stLow2 < curLow2) ? 1u : 0u;
                ret = stHigh2 - curHigh2 - borrow;
            }
        }
    }
}
return ret;
}
