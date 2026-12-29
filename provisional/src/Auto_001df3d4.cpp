// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001ca6cc(void*);
void FUN_0019fb84(void*, void*);
extern "C" void Auto_001df3d4(void* arg0, void* arg1) __asm__("Auto_001df3d4");
extern "C" void Auto_001df3d4(void* arg0, void* arg1) {
uint8_t* a0 = (uint8_t*)arg0;
uint8_t* a1 = (uint8_t*)arg1;
FUN_001ca6cc(arg0);
if (a0[4] != 0) {
    return;
}
a1[0x40] = 0;
int8_t mode = (int8_t)a0[0x3B];
uint32_t r7 = 0;
if (mode == 0) {
    uint8_t* s = *(uint8_t**)(a0 + 8);
    uint32_t off = *(uint32_t*)(a0 + 0x0C);
    uint32_t remaining = *(uint32_t*)(s + 0x10) - off;
    if (remaining < 1) {
        a0[4] = 1;
        a1[0x40] = 0;
    } else {
        uint8_t* data = *(uint8_t**)(s + 0x18) + *(uint32_t*)(s + 0x0C);
        a1[0x40] = data[off];
        *(uint32_t*)(a0 + 0x0C) = off + 1;
    }
    if (a0[4] != 0) {
        return;
    }
    uint8_t* s2 = *(uint8_t**)(a0 + 8);
    uint32_t off2 = *(uint32_t*)(a0 + 0x0C);
    uint32_t remaining2 = *(uint32_t*)(s2 + 0x10) - off2;
    if (remaining2 < 4) {
        a0[4] = 1;
        return;
    }
    uint8_t* p = *(uint8_t**)(s2 + 0x18) + *(uint32_t*)(s2 + 0x0C) + off2;
    uint32_t v = *(uint32_t*)p;
    uint32_t b3 = (uint32_t)p[3];
    r7 = (v & 0x00FFFFFFu) | (b3 << 24);
    *(uint32_t*)(a0 + 0x0C) = off2 + 4;
}
if (a0[4] != 0) {
    return;
}
uint32_t savedOff = *(uint32_t*)(a0 + 0x0C);
FUN_0019fb84(arg0, (void*)(a1 + 0x44));
if (a0[4] != 0) {
    return;
}
if (mode != 0) {
    return;
}
uint32_t cur = *(uint32_t*)(a0 + 0x0C);
uint32_t endOff = savedOff + r7;
if (cur > endOff) {
    a0[4] = 1;
    return;
}
uint8_t* s3 = *(uint8_t**)(a0 + 8);
uint32_t limit = *(uint32_t*)(s3 + 0x10);
if (limit >= endOff) {
    *(uint32_t*)(a0 + 0x0C) = endOff;
} else {
    a0[4] = 1;
}
}
