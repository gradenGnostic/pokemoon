// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_0054501c;
extern const void* PTR_00545020;
extern uint32_t DAT_00545024;
extern uint32_t DAT_00545028;
extern uint32_t DAT_0054502c;
extern uint32_t DAT_00545030;
void* FUN_00190d9c(uint32_t arg0);
void FUN_00100050(void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3);
void FUN_00106398(void* arg0);
void FUN_00108b84(void* arg0, const void* arg1, uint32_t arg2);
extern "C" void Auto_00544eec(void* arg0) __asm__("Auto_00544eec");
extern "C" void Auto_00544eec(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* g = PTR_0054501c;
int32_t count = *(int32_t*)(g + 0x88);
if (count == -1) {
    void* p = FUN_00190d9c(0xFFFFFF5Cu);
    if (p != 0) {
        uint8_t* q = (uint8_t*)p;
        *(uint32_t*)q = 0xACu;
        *(int32_t*)(q + 4) = -1;
        FUN_00100050((void*)(q + 8), PTR_00545020, 0xACu, 0xFFFFFFFFu);
    }
}
{
    uint32_t n = *(uint32_t*)(PTR_0054501c + 0x88);
    *(void**)(self + 8) = FUN_00190d9c(n * 0xACu);
    uint32_t i = 0;
    uint32_t total = *(uint32_t*)(PTR_0054501c + 0x88);
    if (total != 0) {
        do {
            uint8_t* elem = (uint8_t*)*(void**)(self + 8) + i * 0xACu;
            if (elem != 0) {
                uint8_t* r7 = elem + 4;
                *(uint32_t*)(elem + 4) = DAT_00545024;
                *(uint32_t*)(elem + 8) = DAT_00545028;
                *(uint32_t*)(elem + 0xC) = 0;
                *(uint32_t*)(elem + 0x10) = 0;
                *(uint32_t*)(elem + 0x14) = 0xFFFFFFFFu;
                FUN_00106398((void*)(elem + 0xC));
                *(uint32_t*)(r7 + 0x14) = DAT_0054502c;
                r7[0x18] = 0;
                *(uint32_t*)(r7 + 0x1C) = *(uint32_t*)(self + 0xD8);
                *(uint32_t*)(r7 + 0x20) = 0;
                *(uint32_t*)(r7 + 0x24) = 0;
                *(uint32_t*)r7 = DAT_00545030;
                *(uint32_t*)(elem + 0x2C) = *(uint32_t*)(self + 0xE4);
                FUN_00108b84((void*)(elem + 0x30), (const void*)(self + 0xE8), 0x78u);
                *(uint32_t*)(elem + 0xA8) = *(uint32_t*)(self + 0x160);
            }
            i = i + 1;
            total = *(uint32_t*)(PTR_0054501c + 0x88);
        } while (i < total);
    }
}
}
