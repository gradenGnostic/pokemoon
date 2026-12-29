// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00358fdc(void* arg0, uint32_t arg1);
uint32_t FUN_00359158(void* arg0);
uint32_t FUN_003e9f3c(uint32_t arg0);
uint32_t FUN_004b4a00(uint32_t arg0, void* arg1, uint32_t arg2);
void* FUN_00317ea4(uint32_t arg0, void* arg1, void* arg2);
void FUN_0031d9a0(void* arg0, uint16_t arg1);
void FUN_0031d9c4(void* arg0, uint8_t arg1, uint16_t arg2);
uint32_t FUN_0049255c(void* arg0);
uint32_t FUN_0049342c(void* arg0, uint32_t arg1);
void FUN_0031c4d4(void* arg0, uint32_t arg1);
void FUN_0031c744(void* arg0, uint8_t arg1);
void FUN_004920c4(void* arg0, uint32_t arg1);
int32_t FUN_002ff960(const void* arg0, int32_t arg1);
void FUN_0031ca30(void* arg0, uint32_t arg1, uint32_t arg2);
extern const uint8_t DAT_0015ec04[];
extern "C" void* Auto_0015e908(uint16_t* arg0, uint32_t arg1, int32_t arg2, void* arg3, int32_t arg4, uint16_t arg5) __asm__("Auto_0015e908");
extern "C" void* Auto_0015e908(uint16_t* arg0, uint32_t arg1, int32_t arg2, void* arg3, int32_t arg4, uint16_t arg5) {
uint8_t* p = (uint8_t*)arg0;
uint16_t w0 = *(uint16_t*)(p + 0);
uint8_t b10 = p[10];
uint8_t b11 = p[11];
uint16_t w12 = *(uint16_t*)(p + 12);
uint16_t w14 = *(uint16_t*)(p + 14);
uint8_t r8 = (uint8_t)arg1;
uint8_t stk[0x60] = {};

*(uint16_t*)(stk + 0x18) = 0x0323u;
*(uint16_t*)(stk + 0x1c) = 1u;
*(uint16_t*)(stk + 0x1e) = 0x00ffu;
*(uint16_t*)(stk + 0x20) = 0xffffu;
stk[0x22] = 0xffu;
stk[0x23] = 1u;
*(uint32_t*)(stk + 0x30) = 0x0000ffffu;
stk[0x34] = 0u;
for (int32_t i = 0; i < 6; i++) {
    *(uint16_t*)(stk + 0x24 + i * 2) = 0xffffu;
}

FUN_00358fdc((void*)(stk + 0x3c), (uint32_t)((int32_t)r8 + (int32_t)w0 + arg2));
uint32_t t = FUN_00359158((void*)(stk + 0x3c));

*(uint32_t*)(stk + 0x00) = t;
*(uint32_t*)(stk + 0x04) = 0u;
*(uint32_t*)(stk + 0x08) = 0xffffffffu;
*(uint32_t*)(stk + 0x0c) = 1u;
*(uint32_t*)(stk + 0x10) = t;
*(uint32_t*)(stk + 0x14) = 0u;

*(uint16_t*)(stk + 0x18) = w0;
stk[0x1a] = (uint8_t)(w14 & 0xffu);
*(uint16_t*)(stk + 0x1c) = (uint16_t)r8;
*(uint16_t*)(stk + 0x1e) = arg5;

if (arg4 < 0) {
    stk[0x22] = (uint8_t)FUN_003e9f3c(3u);
} else if (arg4 >= 3) {
    stk[0x22] = 0u;
} else {
    stk[0x22] = (uint8_t)arg4;
}

for (int32_t i = 0; i < 6; i++) {
    *(uint16_t*)(stk + 0x24 + i * 2) = (uint16_t)arg2;
}

void* obj;
uint32_t r = FUN_004b4a00(0x10u, arg3, 1u);
if (r != 0u) {
    obj = FUN_00317ea4(r, arg3, (void*)stk);
} else {
    obj = (void*)(uintptr_t)r;
}

FUN_0031d9a0(obj, w12);
for (int32_t i = 0; i < 4; i++) {
    uint16_t v2 = *(uint16_t*)(p + 2 + i * 2);
    FUN_0031d9c4(obj, (uint8_t)i, v2);
}

uint32_t v = FUN_0049255c(obj);
uint32_t f = FUN_0049342c(obj, 0xdau);
FUN_0031c4d4(obj, (f != 0u) ? 0u : 0xffu);
FUN_0031c744(obj, b11);
FUN_004920c4(obj, v);

int32_t count = 0;
for (int32_t i = 0; i < 6; i++) {
    if ((b10 & (uint8_t)(1u << i)) != 0u) {
        count++;
    }
}

int32_t cv = FUN_002ff960((const void*)DAT_0015ec04, count);
uint32_t r6count;
if (cv <= 0xff) {
    r6count = (uint32_t)cv;
} else {
    r6count = 0xffu;
}

for (int32_t i = 0; i < 6; i++) {
    if ((b10 & (uint8_t)(1u << i)) != 0u) {
        uint32_t caseVal;
        if (i == 0) caseVal = 1u;
        else if (i == 1) caseVal = 2u;
        else if (i == 2) caseVal = 5u;
        else if (i == 3) caseVal = 3u;
        else if (i == 4) caseVal = 4u;
        else caseVal = 0u;
        FUN_0031ca30(obj, caseVal, r6count);
    }
}

return obj;
}
