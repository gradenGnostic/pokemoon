// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_352550(void*, void*, void*);
extern "C" void* Auto_0031148c(void* arg0, void* arg1, uint32_t arg2) __asm__("_ZN3app4util7G2DUtil29AttachLayoutResourceReferenceEPKNS1_10LytResDataEj");
extern "C" void* Auto_0031148c(void* arg0, void* arg1, uint32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
uint32_t slots[20];
uint32_t r7 = 0;
void* result = arg0;
if (arg2 != 0) {
    uint32_t r1 = arg2;
    uint32_t r0 = 0;
    uint8_t* r2 = (uint8_t*)arg1 + 8;
    do {
        int32_t val = *(int32_t*)r2;
        r2 += 0xc;
        if (val == -1) {
            slots[r7] = r0;
            ++r7;
        }
        --r1;
        ++r0;
    } while (r1 != 0);
    result = (void*)(uintptr_t)arg2;
}
if (arg2 > 1) {
    uint32_t r6 = 1;
    while (r6 < arg2) {
        uint32_t field = *(uint32_t*)((uint8_t*)arg1 + r6 * 12 + 8);
        result = (void*)(uintptr_t)field;
        if (field == 1 && r7 > 0) {
            uint32_t r4 = 0;
            while (r4 < r7) {
                uint32_t idx = slots[r4];
                void* base0 = *(void**)(self + 0x4);
                void* base1 = *(void**)(self + 0x8);
                void* dst = (void*)((uint8_t*)base1 + idx * 4);
                void* src = (void*)((uint8_t*)base1 + r6 * 4);
                result = sub_352550(base0, src, dst);
                ++r4;
            }
        }
        ++r6;
    }
}
return result;
}
