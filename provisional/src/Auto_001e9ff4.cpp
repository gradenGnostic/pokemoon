// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_001ea0e4;
extern void* DAT_001ea0e8;
void* FUN_00542d1c(void*);
extern "C" void Auto_001e9ff4(void* arg0, uint32_t arg1, uint32_t* arg2) __asm__("Auto_001e9ff4");
extern "C" void Auto_001e9ff4(void* arg0, uint32_t arg1, uint32_t* arg2) {
void* r6 = arg0;
uint32_t r7 = arg1;
uint32_t* r8 = arg2;
const uint8_t* r0 = (const uint8_t*)DAT_001ea0e8;
void* r4 = DAT_001ea0e4;
void* r5;
if (*(r0 + 6) != 0) {
    void* t = FUN_00542d1c(*(void**)((uint8_t*)r0 + 0x60));
    t = *(void**)t;
    if (t != 0) {
        uint32_t mul = (uint32_t)((uintptr_t)t * 0x2b);
        void* base = *(void**)((uint8_t*)r4 + 8);
        r5 = (uint8_t*)base + (mul << 2);
        if (*(uint32_t*)((uint8_t*)r5 + 0x2c) > r7) {
            *r8 = 0;
            return;
        }
        void* sb = (uint8_t*)r5 + 4;
        void* method = *(void**)((uint8_t*)*(void**)((uint8_t*)r5 + 4) + 8);
        ((void(*)(void*))method)(sb);
        uint32_t count = *(uint32_t*)((uint8_t*)r5 + 0x2c);
        uint32_t i = 0;
        uint32_t r7v = 0;
        if (count != 0) {
            do {
                uint32_t idx = (i + r7v) % count;
                void* src0 = (uint8_t*)r5 + (idx << 3);
                void* r2 = (uint8_t*)src0 + 0x30;
                uint32_t val = *(uint32_t*)((uint8_t*)src0 + 0x34);
                void* dest = (uint8_t*)r6 + (i << 5);
                i += 1;
                *(uint32_t*)((uint8_t*)dest + 8) = val;
                uint16_t half = *(uint16_t*)((uint8_t*)r2 + 2);
                *(uint16_t*)((uint8_t*)dest + 6) = half;
                count = *(uint32_t*)((uint8_t*)r5 + 0x2c);
            } while (count > i);
        }
        *r8 = count;
        void* sb2 = (uint8_t*)r5 + 4;
        void** vt2 = (void**) *(void**)sb2;
        ((void(*)(void*))vt2[3])(sb2);
        return;
    }
}
r5 = (uint8_t*)r4 + 0xc;
if (*(uint32_t*)((uint8_t*)r5 + 0x2c) > r7) {
    *r8 = 0;
    return;
}
{
    void* sb = (uint8_t*)r5 + 4;
    void* method = *(void**)((uint8_t*)*(void**)((uint8_t*)r5 + 4) + 8);
    ((void(*)(void*))method)(sb);
    uint32_t count = *(uint32_t*)((uint8_t*)r5 + 0x2c);
    uint32_t i = 0;
    uint32_t r7v = 0;
    if (count != 0) {
        do {
            uint32_t idx = (i + r7v) % count;
            void* src0 = (uint8_t*)r5 + (idx << 3);
            void* r2 = (uint8_t*)src0 + 0x30;
            uint32_t val = *(uint32_t*)((uint8_t*)src0 + 0x34);
            void* dest = (uint8_t*)r6 + (i << 5);
            i += 1;
            *(uint32_t*)((uint8_t*)dest + 8) = val;
            uint16_t half = *(uint16_t*)((uint8_t*)r2 + 2);
            *(uint16_t*)((uint8_t*)dest + 6) = half;
            count = *(uint32_t*)((uint8_t*)r5 + 0x2c);
        } while (count > i);
    }
    *r8 = count;
    void* sb2 = (uint8_t*)r5 + 4;
    void** vt2 = (void**) *(void**)sb2;
    ((void(*)(void*))vt2[3])(sb2);
}
}
