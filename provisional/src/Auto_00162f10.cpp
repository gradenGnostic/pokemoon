// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00100050(void*, const void*, uint32_t, uint32_t);
void FUN_02fe954(void*, uint32_t);
void FUN_0016e3b8(void*);
void FUN_0016e244(void*, void*, uint32_t);
uint32_t FUN_0027882c(uint32_t);
uintptr_t FUN_00477190(void*, void*);
void FUN_00108b84(void*, const void*, uint32_t);
uintptr_t FUN_004770f0(void*, void*, void*);
extern "C" uint32_t Auto_00162f10(uint32_t arg0, uint32_t* arg1) __asm__("Auto_00162f10");
extern "C" uint32_t Auto_00162f10(uint32_t arg0, uint32_t* arg1) {
(void)arg0;
alignas(16) uint8_t sp[0x810];
uint8_t *sb = sp;
uint8_t *r8 = sp + 0x790;
uint32_t r7 = 0;
uint32_t *r6 = arg1;
uint8_t *r0 = (uint8_t*)FUN_00100050(sp + 0x794, (const void*)0, 1u, 0xcu);
r0 -= 4;
*r0 = 0;
for (uint32_t i = 0; i < 0xcu; ++i) r0[i + 4] = 0;
FUN_00100050(sp + 0x160, (const void*)0, 0x70u, 0xcu);
FUN_00100050(sp + 0x6a0, (const void*)0, 0x14u, 0xcu);
uint8_t *r5 = sp;
*reinterpret_cast<uint32_t*>(sp) = 0;
FUN_02fe954(sp + 4, 0x150u);
float s16 = 0.0f;
for (uint32_t r4 = 0; r4 < 0xcu; ++r4) {
    (sp + r4)[0x154] = 0;
    uint8_t *p = sp + r4 * 112 + 0x160;
    FUN_0016e3b8(p);
    uint8_t *q = sp + r4 * 20 + 0x6a0;
    *q = 0;
    *reinterpret_cast<float*>(q + 4) = s16;
    *reinterpret_cast<float*>(q + 8) = s16;
    *reinterpret_cast<float*>(q + 12) = s16;
    *reinterpret_cast<float*>(q + 16) = s16;
}
FUN_00100050(sp + 0x7e0, (const void*)0, 8u, 5u);
*reinterpret_cast<uint32_t*>(sp + 0x7d4) = 0;
*reinterpret_cast<uint32_t*>(sp + 0x7d8) = 0;
sp[0x7dc] = 0;
uint32_t v1 = FUN_0027882c(r6[7]);
*reinterpret_cast<uint32_t*>(sp + 0x7d0) = v1;
uint32_t v2 = FUN_0027882c(r6[8]);
uint8_t *r8_old = sp + 0x790;
for (uint32_t i = 0; i < 5u; ++i) {
    uint8_t *r3 = sp + 0x7e0 + i * 8;
    r3[3] = (uint8_t)i;
    r3[2] = (uint8_t)i;
    float s0 = 0.0f;
    *reinterpret_cast<float*>(r3 + 4) = s0;
    uint8_t *sl = r8_old + i * 4;
    *reinterpret_cast<uintptr_t*>(sl + 0x10) = (uintptr_t)r3;
    (r8_old + i)[4] = 0;
}
sp[0x790] = 5;
uint32_t r2val = *reinterpret_cast<uint32_t*>(sp + 0x7d0);
r8 = sp;
FUN_0016e244(sp, sp + 0x790, r2val);
*reinterpret_cast<uint32_t*>(sp + 0x7d4) = v2;
uint32_t r1meta = r6[6];
uint32_t r0val = *reinterpret_cast<uint32_t*>(sp);
sp[0x7dc] = 0;
*reinterpret_cast<uint32_t*>(sp + 0x7d8) = r1meta;
uint32_t r5ptr = r6[0];
if (r0val == 0) {
    uintptr_t ret = FUN_00477190(sp, sp + 4);
    r0val = (uint32_t)((ret - (uintptr_t)sp - 4) / 4);
    *reinterpret_cast<uint32_t*>(sp) = r0val;
}
uint32_t count = *reinterpret_cast<uint32_t*>(sp);
uint32_t nbytes = count * 4;
FUN_00108b84((void*)(uintptr_t)r5ptr, sp + 4, nbytes);
uint32_t r0bytes = count * 4;
uint32_t *base = (uint32_t*)(uintptr_t)r5ptr;
if ((r0bytes & 0xFu) == 0) {
    base[count + 1] = 0;
    base[count] = 0;
    count += 2;
    r0bytes += 8;
}
uint32_t w0 = 0, w1 = 0;
base[count] = w0;
base[count + 1] = w1;
r0bytes += 8;
r6[1] = r0bytes;
uint32_t r4v = r6[2];
uintptr_t ret2 = FUN_004770f0(sp, (void*)(uintptr_t)r4v, (void*)(sp + 0x7d4));
uint32_t r1bytes2 = (uint32_t)(ret2 - (uintptr_t)(void*)(uintptr_t)r4v);
uint32_t r0cnt2 = r1bytes2 >> 2;
uint32_t *base2 = (uint32_t*)(uintptr_t)r4v;
if ((r1bytes2 & 0xFu) == 0) {
    base2[r0cnt2 + 1] = 0;
    base2[r0cnt2] = 0;
    r0cnt2 += 2;
    r1bytes2 += 8;
}
uint32_t w0b = 0, w1b = 0;
base2[r0cnt2] = w0b;
base2[r0cnt2 + 1] = w1b;
r1bytes2 += 8;
r6[3] = r1bytes2;
uint8_t *p3 = (uint8_t*)(uintptr_t)r6[4];
uint32_t r3const = 0;
for (uint32_t i = 0; i < 12u; ++i) {
    uint32_t val = *reinterpret_cast<uint32_t*>(sp + 112 * i + 0x160);
    if (val != 0) {
        uint32_t sv = 3u * i + 0x203;
        sv |= 0x80000000u | 0x002f0000u;
        *reinterpret_cast<uint32_t*>(p3 + 0) = 0;
        *reinterpret_cast<uint32_t*>(p3 + 4) = sv;
        p3 += 8;
        *reinterpret_cast<uint32_t*>(p3 + 0) = 0;
        p3 += 4;
        *reinterpret_cast<uint32_t*>(p3 + 0) = 0;
    } else {
        uint32_t sv = 3u * i + 0x205;
        sv |= 0x000f0000u;
        *reinterpret_cast<uint32_t*>(p3 + 0) = 0;
        *reinterpret_cast<uint32_t*>(p3 + 4) = sv;
        p3 += 4;
    }
    p3 += 4;
    uint8_t flag = sp[20 * i + 0x6a0];
    if (flag != 0) {
        *reinterpret_cast<uint32_t*>(p3 + 0) = i;
        *reinterpret_cast<uint32_t*>(p3 + 4) = r3const;
        *reinterpret_cast<uint32_t*>(p3 + 8) = 0;
        p3 += 12;
        *reinterpret_cast<uint32_t*>(p3 + 0) = 0; p3 += 4;
        *reinterpret_cast<uint32_t*>(p3 + 0) = 0; p3 += 4;
        *reinterpret_cast<uint32_t*>(p3 + 0) = 0; p3 += 4;
    }
}
uint8_t *base3 = (uint8_t*)(uintptr_t)r6[4];
uint32_t r1bytes3 = (uint32_t)(p3 - base3);
uint32_t r0cnt3 = r1bytes3 >> 2;
uint32_t *b3 = reinterpret_cast<uint32_t*>(base3);
if ((r1bytes3 & 0xFu) == 0) {
    b3[r0cnt3 + 1] = 0;
    b3[r0cnt3] = 0;
    r0cnt3 += 2;
    r1bytes3 += 8;
}
uint32_t w0c = 0, w1c = 0;
b3[r0cnt3] = w0c;
b3[r0cnt3 + 1] = w1c;
r1bytes3 += 8;
r6[5] = r1bytes3;
return 1u;
}
