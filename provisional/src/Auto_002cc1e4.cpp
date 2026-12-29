// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_002d19d0(void*, int32_t, void*, int32_t);
extern "C" void FUN_003ae7a8(void*, int32_t, int32_t, int32_t);
extern "C" void Auto_002cc1e4(void* arg0, int32_t arg1) __asm__("Auto_002cc1e4");
extern "C" void Auto_002cc1e4(void* arg0, int32_t arg1) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
float f_ac = *reinterpret_cast<float*>(self + 0xac);
int32_t i_9c = *reinterpret_cast<int32_t*>(self + 0x9c);
uint16_t h_9a = *reinterpret_cast<uint16_t*>(self + 0x9a);
int32_t iv = static_cast<int32_t>(f_ac);
int32_t limit = iv * (h_9a + 1);
if (limit < 0) limit = -limit;
int32_t param2 = arg1;
float S = *reinterpret_cast<const float*>(static_cast<uintptr_t>(0x002CC358ULL));
float c0 = *reinterpret_cast<float*>(self + 0xc0);
float a0 = *reinterpret_cast<float*>(self + 0xa0);
uint16_t h_98 = *reinterpret_cast<uint16_t*>(self + 0x98);
int32_t r5 = i_9c;
bool skip_update = false;
if (param2 > 0) {
    if (c0 != S) {
        if (c0 > a0) {
            float diff = c0 - a0;
            float prod = diff * f_ac;
            int32_t delta = -static_cast<int32_t>(prod);
            int32_t adelta = delta < 0 ? -delta : delta;
            if (adelta > limit) delta = -limit;
            if (delta != 0) {
                void* obj = *reinterpret_cast<void**>(self + 0xe4);
                void** vtbl = *reinterpret_cast<void***>(obj);
                ((void(*)(void*, int32_t))vtbl[4])(obj, delta);
                *reinterpret_cast<float*>(self + 0xa0) = static_cast<float>(static_cast<int32_t>(prod));
            }
        } else {
            if (h_9a != r5) r5 = h_9a;
        }
    } else {
        if (h_98 != 0) r5 = h_98 - 1;
        else r5 = 0;
    }
} else {
    if (a0 > S) {
        float prod = c0 * f_ac;
        int32_t delta = static_cast<int32_t>(prod);
        int32_t adelta = delta < 0 ? -delta : delta;
        if (adelta > limit) delta = limit;
        if (delta != 0) {
            void* obj = *reinterpret_cast<void**>(self + 0xe4);
            void** vtbl = *reinterpret_cast<void***>(obj);
            ((void(*)(void*, int32_t))vtbl[4])(obj, delta);
            *reinterpret_cast<float*>(self + 0xa0) = static_cast<float>(static_cast<int32_t>(prod));
        }
    } else {
        if (r5 == 0) skip_update = true;
        else r5 = 0;
    }
}
if (!skip_update && i_9c != r5) {
    void* obj = *reinterpret_cast<void**>(self + 0xe4);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* r2 = ((void*(*)(void*, int32_t))vtbl[5])(obj, r5);
    FUN_002d19d0(self, r5, r2, 1);
    void** vtbl2 = *reinterpret_cast<void***>(obj);
    ((void(*)(void*))vtbl2[7])(obj);
    FUN_003ae7a8(*reinterpret_cast<void**>(self + 0xd4), 0, -1, 0);
}
*reinterpret_cast<uint16_t*>(self + 0x13a) = 0;
*reinterpret_cast<uint16_t*>(self + 0x138) = 0;
}
