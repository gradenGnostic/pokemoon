// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_001dee7c(uint8_t* arg0) __asm__("Auto_001dee7c");
extern "C" uint32_t* Auto_001dee7c(uint8_t* arg0) {
uint8_t* self = arg0;
uint32_t* p3c = reinterpret_cast<uint32_t*>(self + 0x3c);
if (*p3c == 0) {
    uint32_t* p74 = reinterpret_cast<uint32_t*>(self + 0x74);
    ++(*p74);
    return 0;
}
void* r6 = 0;
uint8_t* pool = *reinterpret_cast<uint8_t**>(self + 0x78);
if (pool != 0) {
    uint8_t* queue = *reinterpret_cast<uint8_t**>(pool);
    uint32_t* qCount = reinterpret_cast<uint32_t*>(queue + 0x18);
    if (*qCount != 0) {
        uint32_t idx = *reinterpret_cast<uint32_t*>(queue + 0x14);
        void** qArray = *reinterpret_cast<void***>(queue + 0x04);
        void* elem = qArray[idx];
        r6 = elem;
        uint32_t cap = *reinterpret_cast<uint32_t*>(queue + 0x1c);
        idx = (cap == 0) ? idx : ((idx + 1) % cap);
        *reinterpret_cast<uint32_t*>(queue + 0x14) = idx;
        --(*qCount);
        if (elem != 0) {
            *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(elem) + 0x10) = 0;
            *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(elem) + 0x18) = 0;
        }
    } else {
        uint32_t* emptyCounter = reinterpret_cast<uint32_t*>(pool + 0x2c);
        ++(*emptyCounter);
    }
} else {
    uint8_t* allocated = new uint8_t[0x20];
    if (allocated != 0) {
        r6 = allocated;
    }
}
if (r6 == 0) {
    return 0;
}
*self = 1;
uint32_t idx = *reinterpret_cast<uint32_t*>(self + 0x38);
void** arr = *reinterpret_cast<void***>(self + 0x28);
void* slot = arr[idx];
uint32_t cap = *reinterpret_cast<uint32_t*>(self + 0x40);
idx = (cap == 0) ? idx : ((idx + 1) % cap);
*reinterpret_cast<uint32_t*>(self + 0x38) = idx;
uint32_t* p3c2 = reinterpret_cast<uint32_t*>(self + 0x3c);
--(*p3c2);
*reinterpret_cast<void**>(slot) = r6;
void** arr2 = *reinterpret_cast<void***>(self + 0x08);
uint32_t idx2 = *reinterpret_cast<uint32_t*>(self + 0x14);
arr2[idx2] = slot;
uint32_t cap2 = *reinterpret_cast<uint32_t*>(self + 0x20);
idx2 = (cap2 == 0) ? idx2 : ((idx2 + 1) % cap2);
*reinterpret_cast<uint32_t*>(self + 0x14) = idx2;
uint32_t* p1c = reinterpret_cast<uint32_t*>(self + 0x1c);
++(*p1c);
return reinterpret_cast<uint32_t*>(slot);
}
