// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_003c4c3c(uint8_t* arg0, uint32_t arg1);
uint32_t f_00587aac(uint8_t* arg0, uint8_t* arg1);
void f_00587e3c(uint8_t* arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint32_t Auto_003c4dc0(void* arg0, uint32_t arg1) __asm__("Auto_003c4dc0");
extern "C" uint32_t Auto_003c4dc0(void* arg0, uint32_t arg1) {
uint8_t* base = (uint8_t*)arg0;
if (arg1 != 0) {
    f_003c4c3c(base, arg1);
}
while (*(uint32_t*)(base + 0x38) != 0) {
    uint32_t idx = *(uint32_t*)(base + 0x3c);
    uint8_t* table = *(uint8_t**)(base + 0x30);
    uint8_t* entry = table + idx * 16;
    if (f_00587aac(base + 0x1c, entry) == 0) {
        return 0;
    }
    idx = *(uint32_t*)(base + 0x3c);
    table = *(uint8_t**)(base + 0x30);
    entry = table + idx * 16;
    {
        uint32_t val = *(uint32_t*)(*(uint8_t**)(entry + 4) + 0x0c);
        uint32_t field0c = *(uint32_t*)(base + 0x0c);
        uint32_t field10 = *(uint32_t*)(base + 0x10);
        uint32_t field14 = *(uint32_t*)(base + 0x14);
        uint32_t next = idx + 1;
        uint32_t cap = *(uint32_t*)(base + 0x34);
        uint8_t* ring = base + 0x2c;
        uint32_t new14 = field14 + val;
        if (field0c <= new14) {
            new14 = new14 - field0c;
        }
        *(uint32_t*)(base + 0x10) = field10 - val;
        *(uint32_t*)(base + 0x14) = new14;
        if (next <= cap) {
            f_00587e3c(ring, idx, next);
        } else {
            f_00587e3c(ring, idx, cap);
            f_00587e3c(ring, 0, next - cap);
        }
        {
            uint32_t r10 = *(uint32_t*)(ring + 0x10);
            uint32_t r8 = *(uint32_t*)(ring + 0x08);
            uint32_t r10n = r10 + 1;
            if (r10n >= r8) {
                r10n = r10n - r8;
            }
            *(uint32_t*)(ring + 0x10) = r10n;
            *(uint32_t*)(ring + 0x0c) = *(uint32_t*)(ring + 0x0c) - 1;
        }
    }
}
return 1;
}
