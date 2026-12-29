// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002d1184(void*, int32_t);
void FUN_002d1328(void*, int32_t, int32_t);
void FUN_002d0a1c(void*, int32_t, int32_t);
void FUN_002d1a24(void*, int32_t, int32_t);
void FUN_003ae7a8(void*, int32_t, int32_t, int32_t);
extern "C" void Auto_002cd268(void* arg0, int32_t arg1) __asm__("Auto_002cd268");
extern "C" void Auto_002cd268(void* arg0, int32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
int32_t delta = (int32_t)arg1;
const float limit = 0.0f;
float original = *(float*)(self + 0xa0);
float cur = original;
int32_t originalIndex = *(int32_t*)(self + 0x9c);
int32_t newIndex = originalIndex;
int changed = 0;
if (delta > 0) {
    float f0 = *(float*)(self + 0xc0);
    if (f0 == limit) {
        uint16_t v = *(uint16_t*)(self + 0x98);
        if (v != 0) newIndex = (int32_t)v - 1;
        else newIndex = 0;
    } else {
        if (f0 > cur) {
            uint16_t v = *(uint16_t*)(self + 0x9a);
            cur = cur + (float)v;
            if (f0 < cur) cur = f0;
        } else {
            uint16_t v = *(uint16_t*)(self + 0x9a);
            if ((int32_t)v != newIndex) newIndex = (int32_t)v;
        }
    }
} else {
    if (cur > limit) {
        uint16_t v = *(uint16_t*)(self + 0x9a);
        cur = cur - (float)v;
        if (cur < limit) cur = limit;
    } else {
        if (newIndex != 0) newIndex = 0;
    }
}
if (original != cur) {
    float diff = cur - original;
    int32_t idiff = (int32_t)diff;
    void* obj = *(void**)(self + 0xe4);
    FUN_002d1184(obj, idiff);
    obj = *(void**)(self + 0xe4);
    void** vt = *(void***)obj;
    ((void(*)(void*))vt[17])(obj);
    *(float*)(self + 0xa0) = cur;
    changed = 1;
} else if (originalIndex != newIndex) {
    void* obj = *(void**)(self + 0xe4);
    FUN_002d1328(obj, originalIndex, newIndex);
    obj = *(void**)(self + 0xe4);
    int32_t stored = *(int32_t*)(self + 0x9c);
    FUN_002d0a1c(obj, stored, newIndex);
    *(int32_t*)(self + 0x9c) = newIndex;
    obj = *(void**)(self + 0xe4);
    void** vt = *(void***)obj;
    int32_t ret = ((int32_t(*)(void*, int32_t))vt[5])(obj, newIndex);
    obj = *(void**)(self + 0xe4);
    FUN_002d1a24(obj, ret, 1);
    changed = 1;
}
if (changed) {
    void* obj = *(void**)(self + 0xe4);
    void** vt = *(void***)obj;
    ((void(*)(void*))vt[7])(obj);
    FUN_003ae7a8(*(void**)(self + 0xd4), 0, -1, 0);
}
*(uint16_t*)(self + 0x13a) = 0;
*(uint16_t*)(self + 0x138) = 0;
}
