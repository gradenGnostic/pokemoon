// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint16_t Auto_001ba068(void* arg0) __asm__("Auto_001ba068");
extern "C" uint16_t Auto_001ba068(void* arg0) {
void** vt = *reinterpret_cast<void***>(arg0);
reinterpret_cast<int(*)(void*)>(vt[6])(arg0);
uint8_t* base = reinterpret_cast<uint8_t*>(arg0);
uint16_t* statePtr = reinterpret_cast<uint16_t*>(base + 0x14);
uint16_t state = *statePtr;
if (state == 4 || state == 8) {
    return state;
}
if (state == 0x40 || state == 1) {
    int r5 = 2;
    int result = reinterpret_cast<int(*)(void*, int)>(vt[12])(arg0, r5);
    if (result != 0) {
        reinterpret_cast<int(*)(void*, int)>(vt[5])(arg0, r5);
        *statePtr = static_cast<uint16_t>(r5);
    }
    result = reinterpret_cast<int(*)(void*)>(vt[8])(arg0);
    if (result != 0) {
        r5 = 4;
        result = reinterpret_cast<int(*)(void*, int)>(vt[12])(arg0, r5);
        if (result != 0) {
            reinterpret_cast<int(*)(void*, int)>(vt[5])(arg0, r5);
            *statePtr = static_cast<uint16_t>(r5);
        }
    }
} else if (state == 2) {
    int result = reinterpret_cast<int(*)(void*)>(vt[9])(arg0);
    if (result != 0) {
        int r5 = 4;
        result = reinterpret_cast<int(*)(void*, int)>(vt[12])(arg0, r5);
        if (result != 0) {
            reinterpret_cast<int(*)(void*, int)>(vt[5])(arg0, r5);
            *statePtr = static_cast<uint16_t>(r5);
        }
    }
}
return *statePtr;
}
