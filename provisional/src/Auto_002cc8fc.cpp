// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_002cbf84(void*);
extern "C" void FUN_002d19d0(void*, uint32_t, void*, uint32_t);
extern "C" void FUN_03ae7a8(void*, int32_t, int32_t, int32_t);
extern "C" float nearbyintf(float);
extern const uint8_t DAT_002ccc00[];
extern "C" void Auto_002cc8fc(void* arg0) __asm__("Auto_002cc8fc");
extern "C" void Auto_002cc8fc(void* arg0) {
uint8_t* self = static_cast<uint8_t*>(arg0);
uint16_t& state = *reinterpret_cast<uint16_t*>(self + 0x13a);
uint32_t& idx = *reinterpret_cast<uint32_t*>(self + 0x9c);
uint16_t& count = *reinterpret_cast<uint16_t*>(self + 0x98);
uint16_t& count2 = *reinterpret_cast<uint16_t*>(self + 0x9a);
float& f_c0 = *reinterpret_cast<float*>(self + 0xc0);
uint16_t& c4 = *reinterpret_cast<uint16_t*>(self + 0xc4);
float& f_a0 = *reinterpret_cast<float*>(self + 0xa0);
float& f_ac = *reinterpret_cast<float*>(self + 0xac);
uint8_t& flag_d8 = *reinterpret_cast<uint8_t*>(self + 0xd8);
void*& d4 = *reinterpret_cast<void**>(self + 0xd4);
float& f_128 = *reinterpret_cast<float*>(self + 0x128);
uint8_t& b_12c = *reinterpret_cast<uint8_t*>(self + 0x12c);
uint8_t& b_12d = *reinterpret_cast<uint8_t*>(self + 0x12d);
uint8_t& b_12e = *reinterpret_cast<uint8_t*>(self + 0x12e);
void*& comp = *reinterpret_cast<void**>(self + 0xe4);
void** vt = *reinterpret_cast<void***>(comp);

auto update = [&]() {
    uint8_t idx8 = b_12c;
    void** vt2 = *reinterpret_cast<void***>(comp);
    float s1 = f_ac;
    float s2 = f_128;
    uint8_t dur = DAT_002ccc00[idx8];
    float f_dur = static_cast<float>(dur);
    float s3 = s1 / f_dur;
    float s0 = s3 + s2;
    f_128 = s0;
    int32_t ti = static_cast<int32_t>(nearbyintf(s0));
    float ret = reinterpret_cast<float (*)(void*, int32_t)>(vt2[0x10 / sizeof(void*)])(comp, -ti);
    f_a0 = ret;
    float s1b = f_128;
    int32_t ti2 = static_cast<int32_t>(nearbyintf(s1b));
    float frac = s1b - static_cast<float>(ti2);
    int32_t bits = *reinterpret_cast<int32_t*>(&frac);
    if (bits < 0x3f000000) frac = 0.0f;
    f_128 = frac;
    uint8_t counter = b_12e;
    uint8_t idx8b = b_12c;
    counter = static_cast<uint8_t>((counter + 1) & 0xff);
    b_12e = counter;
    uint8_t dur2 = DAT_002ccc00[idx8b];
    if (counter != dur2) return;
    float r0f = reinterpret_cast<float (*)(void*, int32_t)>(vt2[0x0c / sizeof(void*)])(comp, 1);
    f_a0 = r0f;
    uint8_t d = b_12d;
    d = static_cast<uint8_t>((d + 1) & 0xff);
    b_12d = d;
    if (d >= 4) {
        uint8_t x = b_12c;
        if (x < 3) {
            x = static_cast<uint8_t>(x + 1);
            b_12c = x;
        }
        b_12d = 0;
    }
    uint32_t idxv = idx;
    void* res = reinterpret_cast<void* (*)(void*, uint32_t)>(vt2[0x14 / sizeof(void*)])(comp, idxv);
    FUN_002d19d0(arg0, idxv, res, 1);
    state = 2;
    return;
};

if (state == 0) {
    float s1 = f_c0;
    const float C0 = 0.0f;
    if (s1 == C0) {
        uint32_t old = idx;
        uint32_t neu = old + 1;
        if (count <= neu) neu = 0;
        if (old == neu) { FUN_002cbf84(arg0); return; }
        void* res = reinterpret_cast<void* (*)(void*, uint32_t)>(vt[0x14 / sizeof(void*)])(comp, neu);
        FUN_002d19d0(arg0, neu, res, 1);
        FUN_03ae7a8(d4, 0, -1, 0);
        state = 2;
        update();
        return;
    } else {
        uint16_t c4v = c4;
        uint32_t idxv = idx;
        if (c4v > idxv) {
            uint16_t cnt2 = count2;
            if (cnt2 > idxv) {
                uint32_t neu = idxv + 1;
                void* res = reinterpret_cast<void* (*)(void*, uint32_t)>(vt[0x14 / sizeof(void*)])(comp, neu);
                FUN_002d19d0(arg0, neu, res, 1);
                FUN_03ae7a8(d4, 0, -1, 0);
                state = 2;
                return;
            } else {
                FUN_002cbf84(arg0);
                return;
            }
        }
        float fa = f_a0;
        if (fa != s1) {
            f_128 = 0.0f;
            b_12e = 0;
            FUN_03ae7a8(d4, 0, -1, 0);
            state = 1;
            update();
            return;
        }
        uint16_t cnt2b = count2;
        if (cnt2b > idxv) {
            uint32_t neu = idxv + 1;
            void* res = reinterpret_cast<void* (*)(void*, uint32_t)>(vt[0x14 / sizeof(void*)])(comp, neu);
            FUN_002d19d0(arg0, neu, res, 1);
            FUN_03ae7a8(d4, 0, -1, 0);
            state = 2;
            return;
        } else {
            if (flag_d8 == 0) { FUN_002cbf84(arg0); return; }
            idx = 0;
            f_a0 = 0.0f;
            reinterpret_cast<void (*)(void*)>(vt[0x08 / sizeof(void*)])(comp);
            void* res = reinterpret_cast<void* (*)(void*, uint32_t)>(vt[0x14 / sizeof(void*)])(comp, 0);
            FUN_002d19d0(arg0, 0, res, 1);
            FUN_03ae7a8(d4, 0, -1, 0);
            FUN_002cbf84(arg0);
            return;
        }
    }
} else if (state == 1) {
    update();
    return;
} else if (state == 2) {
    int r = reinterpret_cast<int (*)(void*, int32_t)>(vt[0x2c / sizeof(void*)])(comp, 1);
    if (r == 0) { FUN_002cbf84(arg0); return; }
    int r2 = reinterpret_cast<int (*)(void*)>(vt[0x20 / sizeof(void*)])(comp);
    if (r2 == 1) state = 0;
    return;
} else {
    return;
}
}
