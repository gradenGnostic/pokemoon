// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00303d8c(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint8_t* arg3);
void FUN_0048e674(uint8_t* arg0, uint8_t* arg1, uint32_t arg2);
void FUN_002fff10(uint8_t* arg0, uint32_t arg1, uint8_t* arg2);
void FUN_00304c28(uint8_t* arg0);
extern "C" void Auto_00303f80(uint8_t* arg0) __asm__("Auto_00303f80");
extern "C" void Auto_00303f80(uint8_t* arg0) {
uint32_t spbuf[5];
uint8_t* r6 = *(uint8_t**)(arg0 + 0xc8);
uint32_t r7 = FUN_00303d8c(arg0, r6, 0xFFFFFFFFu, (uint8_t*)spbuf + 12);
uint32_t r4 = 0;
uint32_t count = *(uint32_t*)(arg0 + 0xc);
while (r4 < count) {
    uint32_t idx = *(uint32_t*)(r6 + r4 * 4);
    uint8_t* base = *(uint8_t**)(arg0 + 8);
    uint32_t v = *(uint32_t*)(base + idx * 32);
    FUN_0048e674((uint8_t*)spbuf, arg0, v);
    uint32_t idx2 = *(uint32_t*)(r6 + r4 * 4);
    if (idx2 == r7) {
        *(uint32_t*)((uint8_t*)spbuf + 4) = *(uint32_t*)(arg0 + 0x20);
    } else {
        *(float*)((uint8_t*)spbuf + 4) = *(float*)(arg0 + 0x20) + *(float*)((uint8_t*)spbuf + 12);
    }
    uint32_t idx3 = *(uint32_t*)(r6 + r4 * 4);
    uint8_t* base2 = *(uint8_t**)(arg0 + 8);
    FUN_002fff10(arg0, *(uint32_t*)(base2 + idx3 * 32), (uint8_t*)spbuf);
    *(float*)((uint8_t*)spbuf + 12) = *(float*)((uint8_t*)spbuf + 12) - *(float*)(arg0 + 0x28);
    r4++;
    count = *(uint32_t*)(arg0 + 0xc);
}
FUN_00304c28(arg0);
}
