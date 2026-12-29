// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0035ace4(int32_t arg0, uint32_t* arg1) __asm__("Auto_0035ace4");
extern "C" void Auto_0035ace4(int32_t arg0, uint32_t* arg1) {
alignas(16) uint8_t frame[0xB0] = {};
uintptr_t p1 = (uintptr_t)(uint32_t)arg0;
uint32_t inner = *(const uint32_t*)(p1 + 4);
uintptr_t obj = (uintptr_t)inner + 0x80;
uint32_t r6 = *(const uint32_t*)((uintptr_t)inner + 0x698);
uint8_t* p2 = (uint8_t*)arg1;

auto cvt = [](float x) -> uint32_t {
    if (x != x) return 0u;
    if (x < 0.0f) return 0u;
    if (x >= 4294967296.0f) return 0xffffffffu;
    uint32_t t = (uint32_t)x;
    float frac = x - (float)t;
    if (frac > 0.5f || (frac == 0.5f && (t & 1u))) ++t;
    return t;
};

float s0const = *(const float*)(uintptr_t)0x35B0A0;
((void(*)(void*)) (uintptr_t)0x557a1c)((void*)(frame + 8));

*(uint32_t*)(frame + 0x30) = r6;
*(uint32_t*)(frame + 0x2c) = *(uint32_t*)(p2 + 4);
*(float*)(frame + 0x18) = (float)*(int32_t*)(p2 + 8);
*(float*)(frame + 0x1c) = (float)*(int32_t*)(p2 + 12);
*(uint32_t*)(frame + 0x10) = *(uint32_t*)(p2 + 0x10);
*(uint32_t*)(frame + 0x14) = *(uint32_t*)(p2 + 0x14);

uint8_t flag = p2[0x38];
if (flag != 0) {
    uint32_t r7 = flag & ~0xffu;
    float f20 = *(float*)(p2 + 0x20);
    float f24 = *(float*)(p2 + 0x24);
    float f18_0 = *(float*)(p2 + 0x18);
    float f18_1 = *(float*)(p2 + 0x1c);
    float f28 = *(float*)(p2 + 0x28);
    float f2c = *(float*)(p2 + 0x2c);
    float f30 = *(float*)(p2 + 0x30);
    float f34 = *(float*)(p2 + 0x34);

    uint32_t u_f24 = cvt(f24 * s0const);
    uint32_t u_f18_0 = cvt(f18_0 * s0const);
    uint32_t u_f18_1 = cvt(f18_1 * s0const);
    uint32_t u_f20 = cvt(f20 * s0const);
    uint32_t u_f28 = cvt(f28 * s0const);
    uint32_t u_f2c = cvt(f2c * s0const);
    uint32_t u_f30 = cvt(f30 * s0const);
    uint32_t u_f34 = cvt(f34 * s0const);

    uint32_t r2v = u_f24;
    uint32_t r3v = u_f18_0;
    uint32_t r1v = u_f20;
    uint32_t r0v = u_f18_1;
    r3v &= 0xffu;
    r3v |= r7;
    uint32_t shifted = r0v << 8;
    r0v = r3v & ~0xff00u;
    r3v = shifted & 0xff00u;
    r1v <<= 16;
    r0v |= r3v;
    r1v &= 0xff0000u;
    r0v &= ~0xff0000u;
    r0v |= r1v;
    r7 = 0u;
    r0v &= ~0xff000000u;
    uint32_t ip = u_f28;
    r3v = r0v | (r2v << 24);
    r2v = u_f2c;
    r1v = u_f30;
    ip &= 0xffu;
    ip |= r7;
    shifted = r2v << 8;
    uint32_t tmp = r1v << 16;
    ip &= ~0xff00u;
    r1v = shifted & 0xff00u;
    r0v = u_f34;
    r1v |= ip;
    tmp &= 0xff0000u;
    r1v &= ~0xff0000u;
    r1v |= tmp;
    r1v &= ~0xff000000u;
    r0v = r1v | (r0v << 24);

    *(uint32_t*)(frame + 8) = r3v;
    *(uint32_t*)(frame + 0xc) = r0v;
} else {
    float f18_0 = *(float*)(p2 + 0x18);
    float f18_1 = *(float*)(p2 + 0x1c);
    float f20 = *(float*)(p2 + 0x20);
    float f24 = *(float*)(p2 + 0x24);

    uint32_t u_f18_0 = cvt(f18_0 * s0const);
    uint32_t u_f18_1 = cvt(f18_1 * s0const);
    uint32_t u_f20 = cvt(f20 * s0const);
    uint32_t u_f24 = cvt(f24 * s0const);

    uint32_t ip = flag & ~0xffu;
    uint32_t r3 = u_f18_0 & 0xffu;
    r3 |= ip;
    uint32_t ip2 = u_f18_1 << 8;
    uint32_t r1 = u_f20 << 16;
    r3 &= ~0xff00u;
    uint32_t r0 = ip2 & 0xff00u;
    r0 |= r3;
    uint32_t r2 = u_f24;
    r1 &= 0xff0000u;
    r0 &= ~0xff0000u;
    r0 |= r1;
    r0 &= ~0xff000000u;
    r0 |= (r2 << 24);

    *(uint32_t*)(frame + 8) = r0;
    *(uint32_t*)(frame + 0xc) = r0;
}

((void(*)(void*)) (uintptr_t)0x2c3d80)((void*)(frame + 8));

uint16_t* sptr = (uint16_t*)(uintptr_t)*(uint32_t*)p2;
uint16_t* end = sptr;
while (*end != 0) ++end;
uint32_t slen = (uint32_t)(end - sptr);
((void(*)(void*, const uint16_t*, uint32_t)) (uintptr_t)0x557420)((void*)(frame + 8), sptr, slen);

*(uint32_t*)(frame + 0) = 0u;
*(uint32_t*)(frame + 4) = 0u;
((void(*)(void*, void*, uint32_t, uint32_t)) (uintptr_t)0x2c4bac)((void*)obj, (void*)(frame + 8), 0u, 0u);

float s16v = *(const float*)(uintptr_t)0x35B0A4;
float s17v = *(const float*)(uintptr_t)0x35B0A8;

*(uint32_t*)(frame + 0x50) = 0u;
*(uint32_t*)(frame + 0x54) = 0u;
*(uint32_t*)(frame + 0x58) = 0u;
*(uint32_t*)(frame + 0x5c) = 0u;
*(float*)(frame + 0x60) = s16v;
*(float*)(frame + 0x64) = s16v;
*(float*)(frame + 0x68) = s16v;
*(float*)(frame + 0x6c) = s16v;
*(float*)(frame + 0x70) = s17v;
*(float*)(frame + 0x74) = s17v;
*(float*)(frame + 0x78) = s17v;
*(float*)(frame + 0x7c) = s17v;
*(float*)(frame + 0x80) = s16v;
*(float*)(frame + 0x84) = s16v;
*(float*)(frame + 0x88) = s16v;
*(float*)(frame + 0x8c) = s16v;
*(float*)(frame + 0x90) = s17v;
*(float*)(frame + 0x94) = s17v;
*(float*)(frame + 0x98) = s17v;
*(float*)(frame + 0x9c) = s17v;
*(uint32_t*)(frame + 0xa0) = 0u;
*(uint32_t*)(frame + 0xa4) = 0u;
*(uint32_t*)(frame + 0x54) = inner + 0xc;
*(uint32_t*)(frame + 0x58) = inner + 0x4c;

uint32_t* global_pp = (uint32_t*)*(uintptr_t*)0x35B0A8;
if (!(*global_pp & 1u)) {
    uint32_t call_arg = *(uint32_t*)0x35B0AC;
    uint32_t ret = ((uint32_t(*)(uint32_t)) (uintptr_t)0x302988)(call_arg);
    if (ret != 0u) {
        float* arr = (float*)*(uintptr_t*)0x35B0B0;
        arr[0] = s17v;
        arr[1] = s16v;
        arr[2] = s16v;
        arr[3] = s16v;
        arr[4] = s16v;
        arr[5] = s17v;
        arr[6] = s16v;
        arr[7] = s16v;
        arr[8] = s16v;
        arr[9] = s16v;
        arr[10] = s17v;
        arr[11] = s16v;
    }
}
*(uint32_t*)(frame + 0x5c) = *(uint32_t*)0x35B0B0;

uint32_t r4 = *(const uint32_t*)(uintptr_t)0x35B0B4;
r4 += 0x2ac;
*(uint32_t*)((uintptr_t)inner + 0x68c) = r4;
{
    uint32_t vt = *(uint32_t*)obj;
    uint32_t r1 = *(uint32_t*)r4;
    uint32_t (*fn1)(void*, uint32_t, uint32_t) = (uint32_t(*)(void*, uint32_t, uint32_t))(*(uint32_t*)(vt + 0xc));
    uint32_t res1 = fn1((void*)obj, r1, 0u);
    *(uint32_t*)r4 = res1;
    *(uint32_t*)(obj + 0x60c) = 0u;
}
*(uint32_t*)((uintptr_t)inner + 0x68c) = r4;
{
    uint32_t vt = *(uint32_t*)obj;
    uint32_t r1 = *(uint32_t*)r4;
    uint32_t (*fn2)(void*, uint32_t, void*) = (uint32_t(*)(void*, uint32_t, void*))(*(uint32_t*)(vt + 0x14));
    uint32_t res2 = fn2((void*)obj, r1, (void*)(frame + 0x50));
    *(uint32_t*)r4 = res2;
    *(uint32_t*)(obj + 0x60c) = 0u;
}
*(uint32_t*)((uintptr_t)inner + 0x68c) = r4;
{
    uint32_t vt = *(uint32_t*)obj;
    uint32_t r1 = *(uint32_t*)r4;
    uint32_t (*fn3)(void*, uint32_t, uint32_t) = (uint32_t(*)(void*, uint32_t, uint32_t))(*(uint32_t*)(vt + 0x10));
    uint32_t res3 = fn3((void*)obj, r1, 0u);
    *(uint32_t*)r4 = res3;
    *(uint32_t*)(obj + 0x60c) = 0u;
}
((void(*)(void*)) (uintptr_t)0x2c3f5c)((void*)(frame + 8));
}
