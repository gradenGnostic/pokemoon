// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0044d100(void* arg0, void* arg1, int32_t arg2) __asm__("Auto_0044d100");
extern "C" void Auto_0044d100(void* arg0, void* arg1, int32_t arg2) {
int32_t count = arg2;
void* basePtr = arg1;
uint8_t* base = (uint8_t*)basePtr;
int32_t ip = 0;
int32_t idxFirst = -1;
int32_t idxBreak = -1;
if (count > 0) {
    uint8_t* p0 = base + 0x34;
    uint8_t* p4 = base + 0x30;
    int32_t n = count;
    do {
        uint32_t r7 = *(uint32_t*)p0;
        p0 += 0x38;
        if (r7 != 0) ip = *(int32_t*)p4;
        --n;
        p4 += 0x38;
    } while (n != 0);
}
if (count > 0) {
    for (int32_t i = 0; i < count; ++i) {
        uint8_t* elem = base + i * 56;
        int32_t fieldA = *(int32_t*)(elem + 0x30);
        if (fieldA != ip) continue;
        uint32_t fieldB = *(uint32_t*)(elem + 0x34);
        if (idxFirst < 0) idxFirst = i;
        if (fieldB == 0) continue;
        idxBreak = i;
        break;
    }
}
if (ip > 0 && idxFirst >= 0 && idxBreak >= 0 && idxFirst != idxBreak) {
    uint32_t* a = (uint32_t*)(base + idxBreak * 56);
    uint32_t* b = (uint32_t*)(base + idxFirst * 56);
    for (int32_t k = 0; k < 14; ++k) {
        uint32_t t = a[k];
        a[k] = b[k];
        b[k] = t;
    }
}
}
