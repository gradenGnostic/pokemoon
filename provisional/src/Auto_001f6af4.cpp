// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00590d14(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2);
extern "C" uint32_t Auto_001f6af4(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_001f6af4");
extern "C" uint32_t Auto_001f6af4(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* self = arg0;
uint8_t* obj = self + 0xC;
uintptr_t vptr = *(uint32_t*)(void*)obj;
((void (*)(void*))(uintptr_t)*(uint32_t*)(void*)(vptr + 8))((void*)obj);

uint16_t key = (uint16_t)arg1;
uint32_t value = arg2;
uint8_t pair[8] = {};
*(uint16_t*)(void*)pair = key;
*(uint32_t*)(void*)(pair + 4) = value;

uint8_t* cont = self + 0x34;
uint8_t* begin = (uint8_t*)(uintptr_t)*(uint32_t*)(void*)(cont + 4);
uint8_t* endp = (uint8_t*)(uintptr_t)*(uint32_t*)(void*)(cont + 8);
uint8_t* pos = begin;
uint32_t count = (uint32_t)((endp - begin) >> 3);
while (count > 0) {
    uint32_t half = count >> 1;
    uint8_t* mid = pos + half * 8;
    uint16_t midKey = *(uint16_t*)(void*)mid;
    if (midKey < key) {
        pos = mid + 8;
        count = count - half - 1;
    } else {
        count = half;
    }
}

uint8_t* it = pos;
if (pos != endp && *(uint16_t*)(void*)pos <= key) {
    it = pos;
} else {
    uint8_t* contBase = self + 0x38;
    uint8_t* begin2 = (uint8_t*)(uintptr_t)*(uint32_t*)(void*)contBase;
    uint8_t* cap = (uint8_t*)(uintptr_t)*(uint32_t*)(void*)(contBase + 8);
    uint32_t index = (uint32_t)((it - begin2) >> 3);
    if (endp == cap || endp != it) {
        FUN_00590d14(contBase, it, pair);
    } else {
        *(uint32_t*)(void*)(contBase + 4) = (uint32_t)(uintptr_t)(endp + 8);
        if (endp != (uint8_t*)0) {
            *(uint16_t*)(void*)endp = key;
            *(uint32_t*)(void*)(endp + 4) = value;
        }
    }
    begin2 = (uint8_t*)(uintptr_t)*(uint32_t*)(void*)contBase;
    it = begin2 + index * 8;
}

uintptr_t vptr2 = *(uint32_t*)(void*)obj;
((void (*)(void*))(uintptr_t)*(uint32_t*)(void*)(vptr2 + 0xC))((void*)obj);
return 1;
}
