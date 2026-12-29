// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_002e4a6c(void* arg0) __asm__("Auto_002e4a6c");
extern "C" int32_t Auto_002e4a6c(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* obj80 = *(uint8_t**)(self + 0x80);
uint8_t* fp = *(uint8_t**)(obj80 + 8);
uint8_t* p94 = *(uint8_t**)(self + 0x94);
uint32_t mode = *(uint32_t*)(p94 + 0x30) & 0xFFU;
const uint8_t* r7 = (const uint8_t*)0;
uint32_t sb = 0U;
uint32_t sl = *(const uint32_t*)(const void*)(uintptr_t)0x002E4BB4U;
if (mode == 0U) {
    r7 = (const uint8_t*)(uintptr_t)(*(const uint32_t*)(const void*)(uintptr_t)0x002E4BB8U);
    sb = 1U;
} else if (mode == 1U) {
    r7 = (const uint8_t*)(uintptr_t)(*(const uint32_t*)(const void*)(uintptr_t)0x002E4BBCU);
    sb = 2U;
} else if (mode == 2U) {
    r7 = (const uint8_t*)(uintptr_t)(*(const uint32_t*)(const void*)(uintptr_t)0x002E4BC0U);
    sb = 2U;
} else {
    void* obj90 = *(void**)(self + 0x90);
    int32_t res = ((int32_t (*)(void*, uint32_t, uint32_t))(uintptr_t)0x004996B8U)(obj90, 0xD7U, 0U);
    void* obj90b = *(void**)(self + 0x90);
    return ((int32_t (*)(void*, int32_t, uint32_t))(uintptr_t)0x002D97E8U)(obj90b, res, 0U);
}
if (r7 != (const uint8_t*)0) {
    uint32_t count = (uint32_t)(*(uint8_t*)(self + 0xB0));
    uint32_t i = 0U;
    if (count != 0U) {
        do {
            uint8_t idx = *(uint8_t*)(self + 0xAC + i);
            void* tmp = ((void* (*)(void*, uint32_t))(uintptr_t)0x0048CFF8U)(*(void**)(self + 0x94), (uint32_t)idx);
            void* slot = ((void* (*)(uint32_t, void*))(uintptr_t)0x00105500U)(0xC0U, fp);
            if (slot != (void*)0) {
                slot = ((void* (*)(void*, void*, uint32_t, void*, uint32_t, uint32_t))(uintptr_t)0x002DEE08U)(slot, *(void**)(self + 0x90), (uint32_t)idx, tmp, i, mode);
            }
            *(void**)(self + 0xA0 + i * 4U) = slot;
            if (slot == (void*)0) {
                slot = *(void**)(self + 0xA0 + i * 4U);
            }
            ((void (*)(void*, uint32_t))(uintptr_t)0x002DE9C8U)(slot, (uint32_t)r7[i]);
            count = (uint32_t)(*(uint8_t*)(self + 0xB0));
            i = (i + 1U) & 0xFFU;
        } while (count > i);
    }
}
if (sb != sl) {
    void* obj90 = *(void**)(self + 0x90);
    return ((int32_t (*)(void*, uint32_t, uint32_t, uint32_t))(uintptr_t)0x002D984CU)(obj90, sb, 1U, 1U);
}
return 0;
}
