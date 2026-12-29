// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_00301a20(void*);
extern "C" void FUN_002eb46c(void*);
extern "C" int FUN_00497fb0(void*);
extern "C" void FUN_00300868(void*, int);
extern "C" void FUN_002eb330(void*, int);
extern "C" int FUN_004981e0(void*);
extern "C" void FUN_00303d8c(void*, void*, uint32_t, void*);
extern "C" float FUN_0030247c(void*);
extern "C" void FUN_00301c5c(void*, int, float);
extern "C" int FUN_0048d748(void*);
extern "C" void FUN_00303f80(void*);
extern "C" int FUN_00301274(void*);
extern "C" void FUN_0048e674(void*, void*, void*);
extern "C" int FUN_0030252c(void*);
extern "C" void FUN_002e95fc(void*, void*, void*);
extern "C" void FUN_002e961c(void*, int, int);
extern "C" void FUN_0030197c(void*, uint32_t);
extern "C" uint32_t Auto_003029b4(void* arg0) __asm__("Auto_003029b4");
extern "C" uint32_t Auto_003029b4(void* arg0) {
uint8_t* s = static_cast<uint8_t*>(arg0);
void* r5 = FUN_00301a20(arg0);
void* o80 = *reinterpret_cast<void**>(s + 0x80);
float s17 = *reinterpret_cast<float*>(static_cast<uint8_t*>(o80) + 0xc4);
FUN_002eb46c(o80);
if (r5 != nullptr) {
    if (FUN_00497fb0(r5) != 0) {
        FUN_00300868(arg0, 1);
        int16_t ix = *reinterpret_cast<int16_t*>(s + 0x84);
        int16_t iy = *reinterpret_cast<int16_t*>(s + 0x86);
        float f58 = *reinterpret_cast<float*>(s + 0x58);
        float f5c = *reinterpret_cast<float*>(s + 0x5c);
        float f64 = *reinterpret_cast<float*>(s + 0x64);
        float f60 = *reinterpret_cast<float*>(s + 0x60);
        float fx = static_cast<float>(ix - 0xa0);
        float fy = static_cast<float>(0x78 - iy);
        if (f58 <= fx && f5c > fx && f64 < fy && f60 >= fy) {
            float s1 = *reinterpret_cast<float*>(s + 0x20);
            float s3 = *reinterpret_cast<float*>(s + 0x28);
            float s2 = s1 + s3 * 1.0f - 0.0f;
            s1 = s2 - s3;
            uint32_t count = *reinterpret_cast<uint32_t*>(s + 0x14);
            uint32_t row = 0;
            if (count > 0) {
                while (row < count) {
                    if (fy <= s2 && fy > s1) break;
                    s2 = s1;
                    s1 -= s3;
                    ++row;
                }
            }
            if (row != count) {
                FUN_002eb330(*reinterpret_cast<void**>(s + 0x80), 1);
                *reinterpret_cast<uint32_t*>(s + 0xb0) = row;
            }
        }
    } else {
        if (FUN_004981e0(r5) != 0) FUN_00300868(arg0, 0);
    }
}
void* o80b = *reinterpret_cast<void**>(s + 0x80);
float s16 = *reinterpret_cast<float*>(static_cast<uint8_t*>(o80b) + 0xc4);
float step = *reinterpret_cast<float*>(s + 0x28);
float acc0 = *reinterpret_cast<float*>(s + 0xac);
float delta = s16 - s17;
float s17n = delta * step;
float absv = s17n < 0.0f ? -s17n : s17n;
*reinterpret_cast<float*>(s + 0xac) = absv + acc0;
void* list = *reinterpret_cast<void**>(s + 0xc8);
uint32_t cnt = *reinterpret_cast<uint32_t*>(s + 0xc);
uint32_t idx = *reinterpret_cast<uint32_t*>(s + 0x94);
uint8_t spbuf[12];
FUN_00303d8c(arg0, list, idx, spbuf);
int32_t found = -1;
for (uint32_t i = 0; i < cnt; ++i) {
    uint32_t entry = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(list) + i * 4);
    if (entry == idx) { found = (int32_t)i; break; }
}
if (s17n > 0.0f) {
    while (true) {
        float acc = *reinterpret_cast<float*>(s + 0xac);
        if (acc < step) break;
        *reinterpret_cast<float*>(s + 0xac) = acc - step;
        uint32_t c = *reinterpret_cast<uint32_t*>(s + 0xc);
        uint32_t r1 = c - 1;
        if (r1 == (uint32_t)found) found = 0;
        else found = found + 1;
    }
    uint32_t newitem = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(list) + (uint32_t)found * 4);
    *reinterpret_cast<uint32_t*>(s + 0x94) = newitem;
    float r = FUN_0030247c(arg0);
    *reinterpret_cast<float*>(s + 0x98) = r;
    FUN_00301c5c(arg0, 1, s17n);
    *reinterpret_cast<float*>(s + 0x1c) = s16;
} else if (s17n < 0.0f) {
    while (true) {
        float acc = *reinterpret_cast<float*>(s + 0xac);
        if (acc < step) break;
        *reinterpret_cast<float*>(s + 0xac) = acc - step;
        uint32_t c = *reinterpret_cast<uint32_t*>(s + 0xc);
        if (found == 0) found = (int32_t)(c - 1);
        else found = found - 1;
    }
    uint32_t newitem = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(list) + (uint32_t)found * 4);
    *reinterpret_cast<uint32_t*>(s + 0x94) = newitem;
    float r = FUN_0030247c(arg0);
    *reinterpret_cast<float*>(s + 0x98) = r;
    FUN_00301c5c(arg0, -1, s17n);
    *reinterpret_cast<float*>(s + 0x1c) = s16;
}
if (FUN_0048d748(*reinterpret_cast<void**>(s + 0x80)) != 0) return 6;
void* o80c = *reinterpret_cast<void**>(s + 0x80);
if (o80c != nullptr) {
    float c4 = *reinterpret_cast<float*>(static_cast<uint8_t*>(o80c) + 0xc4);
    *reinterpret_cast<float*>(s + 0x1c) = c4;
    void** vt = *reinterpret_cast<void***>(o80c);
    reinterpret_cast<void(*)(void*)>(vt[1])(o80c);
    *reinterpret_cast<void**>(s + 0x80) = nullptr;
}
FUN_00303f80(arg0);
int32_t res = FUN_00301274(arg0);
if (res != -1) {
    *reinterpret_cast<uint32_t*>(s + 0x94) = (uint32_t)res;
    void* arr = *reinterpret_cast<void**>(s + 0x8);
    void* ptr = *reinterpret_cast<void**>(static_cast<uint8_t*>(arr) + (uint32_t)res * 32);
    FUN_0048e674(spbuf, arg0, ptr);
    float s20 = *reinterpret_cast<float*>(s + 0x20);
    float sp4 = *reinterpret_cast<float*>(spbuf + 4);
    float s28 = *reinterpret_cast<float*>(s + 0x28);
    uint32_t u = (uint32_t)((s20 - sp4) / s28);
    *reinterpret_cast<uint32_t*>(s + 0x18) = u;
    float r2 = FUN_0030247c(arg0);
    *reinterpret_cast<float*>(s + 0x98) = r2;
    uint32_t idx94 = *reinterpret_cast<uint32_t*>(s + 0x94);
    *reinterpret_cast<uint32_t*>(s + 0x90) = idx94;
    *reinterpret_cast<uint8_t*>(s + 0x9c) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x74) = 3;
    *reinterpret_cast<uint16_t*>(s + 0xc2) = 0;
    return 5;
}
uint32_t b0 = *reinterpret_cast<uint32_t*>(s + 0xb0);
if (b0 == 0xffffffffu) b0 = *reinterpret_cast<uint32_t*>(s + 0xb4);
*reinterpret_cast<uint32_t*>(s + 0x18) = b0;
void* o40 = *reinterpret_cast<void**>(s + 0x40);
if (o40 != nullptr) {
    int32_t r252 = FUN_0030252c(arg0);
    void* arr8 = *reinterpret_cast<void**>(s + 0x8);
    void* ptr2 = *reinterpret_cast<void**>(static_cast<uint8_t*>(arr8) + r252 * 32 + 0xc);
    void* o4 = *reinterpret_cast<void**>(s + 0x4);
    FUN_002e95fc(o40, o4, ptr2);
}
void* o40b = *reinterpret_cast<void**>(s + 0x40);
if (o40b != nullptr) FUN_002e961c(o40b, 1, 3);
uint32_t idx18 = *reinterpret_cast<uint32_t*>(s + 0x18);
FUN_0030197c(arg0, idx18);
*reinterpret_cast<uint32_t*>(s + 0x74) = 0;
return 0;
}
