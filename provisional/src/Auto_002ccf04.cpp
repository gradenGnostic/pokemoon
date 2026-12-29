// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_002D1328(void*, int, int);
extern "C" void FUN_002D1460(void*, int);
extern "C" void FUN_002D1A24(void*, int, int);
extern "C" void FUN_03AE7A8(void*, int, int);
extern "C" void FUN_002D1018(void*, int);
extern "C" void FUN_002CBF84(void*);
extern "C" void Auto_002ccf04(void* arg0) __asm__("Auto_002ccf04");
extern "C" void Auto_002ccf04(void* arg0) {
uint8_t* self = static_cast<uint8_t*>(arg0);
uint16_t* statePtr = reinterpret_cast<uint16_t*>(self + 0x13A);
const uint8_t* table = *reinterpret_cast<const uint8_t* const*>(static_cast<uintptr_t>(0x002CD260));
uint16_t state = *statePtr;
auto tick = [&]() {
    uint8_t phase = *reinterpret_cast<uint8_t*>(self + 0x12C);
    float s1 = *reinterpret_cast<float*>(self + 0xAC);
    float s2 = *reinterpret_cast<float*>(self + 0x128);
    uint8_t dur = table[phase];
    float s0 = static_cast<float>(dur);
    float s3 = s1 / s0;
    s0 = s3 + s2;
    *reinterpret_cast<float*>(self + 0x128) = s0;
    int32_t intVal = static_cast<int32_t>(s0);
    void* obj = *reinterpret_cast<void**>(self + 0xE4);
    void* vt = *reinterpret_cast<void**>(obj);
    reinterpret_cast<int(*)(void*, int)>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vt) + 0x34))(obj, -intVal);
    s0 = *reinterpret_cast<float*>(self + 0x128);
    int32_t intPart = static_cast<int32_t>(s0);
    float frac = s0 - static_cast<float>(intPart);
    if (frac < 0.5f) {
        *reinterpret_cast<float*>(self + 0x128) = 1.0f;
    } else {
        *reinterpret_cast<float*>(self + 0x128) = frac;
    }
    uint8_t counter = *reinterpret_cast<uint8_t*>(self + 0x12E);
    counter = static_cast<uint8_t>(counter + 1);
    *reinterpret_cast<uint8_t*>(self + 0x12E) = counter;
    uint8_t phase2 = *reinterpret_cast<uint8_t*>(self + 0x12C);
    uint8_t dur2 = table[phase2];
    if (counter != dur2) {
        return;
    }
    uint8_t sub = *reinterpret_cast<uint8_t*>(self + 0x12D);
    sub = static_cast<uint8_t>(sub + 1);
    if (sub < 4) {
        *reinterpret_cast<uint8_t*>(self + 0x12D) = sub;
    } else {
        uint8_t ph = *reinterpret_cast<uint8_t*>(self + 0x12C);
        if (ph < 3) {
            ph = static_cast<uint8_t>(ph + 1);
        }
        *reinterpret_cast<uint8_t*>(self + 0x12C) = ph;
        *reinterpret_cast<uint8_t*>(self + 0x12D) = 0;
    }
    float a0 = *reinterpret_cast<float*>(self + 0xA0);
    a0 += 1.0f;
    *reinterpret_cast<float*>(self + 0xA0) = a0;
    void* obj2 = *reinterpret_cast<void**>(self + 0xE4);
    void* vt2 = *reinterpret_cast<void**>(obj2);
    reinterpret_cast<int(*)(void*)>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vt2) + 0x38))(obj2);
    reinterpret_cast<int(*)(void*)>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vt2) + 0x3C))(obj2);
    *statePtr = 2;
};
if (state == 0) {
    float s0 = *reinterpret_cast<float*>(self + 0xC0);
    if (s0 == 0.0f) {
        uint32_t oldIndex = *reinterpret_cast<uint32_t*>(self + 0x9C);
        uint16_t maxIndex = *reinterpret_cast<uint16_t*>(self + 0x98);
        uint32_t newIndex = oldIndex + 1;
        if (maxIndex <= newIndex) newIndex = 0;
        if (oldIndex == newIndex) {
            FUN_002CBF84(self);
            return;
        }
        void* obj = *reinterpret_cast<void**>(self + 0xE4);
        FUN_002D1328(obj, static_cast<int>(oldIndex), static_cast<int>(newIndex));
        *reinterpret_cast<uint32_t*>(self + 0x9C) = newIndex;
        obj = *reinterpret_cast<void**>(self + 0xE4);
        FUN_002D1460(obj, 1);
        obj = *reinterpret_cast<void**>(self + 0xE4);
        void* vt = *reinterpret_cast<void**>(obj);
        int res = reinterpret_cast<int(*)(void*, uint32_t)>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vt) + 0x14))(obj, newIndex);
        void* obj2 = *reinterpret_cast<void**>(self + 0xE4);
        FUN_002D1A24(obj2, res, 1);
        void* objD4 = *reinterpret_cast<void**>(self + 0xD4);
        FUN_03AE7A8(objD4, 0, -1);
        *statePtr = 2;
        tick();
        return;
    } else {
        uint32_t idx = *reinterpret_cast<uint32_t*>(self + 0x9C);
        uint16_t c4 = *reinterpret_cast<uint16_t*>(self + 0xC4);
        if (c4 <= idx) {
            float s1 = *reinterpret_cast<float*>(self + 0xA0);
            if (s1 < s0) {
                void* obj = *reinterpret_cast<void**>(self + 0xE4);
                void* vt = *reinterpret_cast<void**>(obj);
                reinterpret_cast<int(*)(void*, int)>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vt) + 0x30))(obj, 1);
                *reinterpret_cast<float*>(self + 0x128) = 0.0f;
                *reinterpret_cast<uint8_t*>(self + 0x12E) = 0;
                void* objD4 = *reinterpret_cast<void**>(self + 0xD4);
                FUN_03AE7A8(objD4, 0, -1);
                *statePtr = 1;
                tick();
                return;
            } else {
                uint16_t a9a = *reinterpret_cast<uint16_t*>(self + 0x9A);
                if (a9a <= idx) {
                    uint8_t flag = *reinterpret_cast<uint8_t*>(self + 0xD8);
                    if (flag == 0) {
                        FUN_002CBF84(self);
                        return;
                    }
                    *reinterpret_cast<uint32_t*>(self + 0x9C) = 0;
                    *reinterpret_cast<float*>(self + 0xA0) = 0.0f;
                    void* obj = *reinterpret_cast<void**>(self + 0xE4);
                    void* vt = *reinterpret_cast<void**>(obj);
                    reinterpret_cast<int(*)(void*)>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vt) + 0x40))(obj);
                    obj = *reinterpret_cast<void**>(self + 0xE4);
                    vt = *reinterpret_cast<void**>(obj);
                    uint32_t idx14 = *reinterpret_cast<uint32_t*>(self + 0x9C);
                    int res14 = reinterpret_cast<int(*)(void*, uint32_t)>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vt) + 0x14))(obj, idx14);
                    void* obj2 = *reinterpret_cast<void**>(self + 0xE4);
                    FUN_002D1A24(obj2, res14, 1);
                    void* obj3 = *reinterpret_cast<void**>(self + 0xE4);
                    FUN_002D1018(obj3, 1);
                    void* objD4 = *reinterpret_cast<void**>(self + 0xD4);
                    FUN_03AE7A8(objD4, 0, -1);
                    FUN_002CBF84(self);
                    return;
                } else {
                    uint32_t r6 = idx + 1;
                    void* obj = *reinterpret_cast<void**>(self + 0xE4);
                    FUN_002D1328(obj, static_cast<int>(idx), static_cast<int>(r6));
                    *reinterpret_cast<uint32_t*>(self + 0x9C) = r6;
                    obj = *reinterpret_cast<void**>(self + 0xE4);
                    FUN_002D1460(obj, 1);
                    obj = *reinterpret_cast<void**>(self + 0xE4);
                    void* vt = *reinterpret_cast<void**>(obj);
                    int res = reinterpret_cast<int(*)(void*, uint32_t)>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vt) + 0x14))(obj, r6);
                    void* obj2 = *reinterpret_cast<void**>(self + 0xE4);
                    FUN_002D1A24(obj2, res, 1);
                    void* objD4 = *reinterpret_cast<void**>(self + 0xD4);
                    FUN_03AE7A8(objD4, 0, -1);
                    *statePtr = 2;
                    return;
                }
            }
        } else {
            uint16_t a9a = *reinterpret_cast<uint16_t*>(self + 0x9A);
            if (a9a > idx) {
                uint32_t r6 = idx + 1;
                void* obj = *reinterpret_cast<void**>(self + 0xE4);
                FUN_002D1328(obj, static_cast<int>(idx), static_cast<int>(r6));
                *reinterpret_cast<uint32_t*>(self + 0x9C) = r6;
                obj = *reinterpret_cast<void**>(self + 0xE4);
                FUN_002D1460(obj, 1);
                obj = *reinterpret_cast<void**>(self + 0xE4);
                void* vt = *reinterpret_cast<void**>(obj);
                int res = reinterpret_cast<int(*)(void*, uint32_t)>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vt) + 0x14))(obj, r6);
                void* obj2 = *reinterpret_cast<void**>(self + 0xE4);
                FUN_002D1A24(obj2, res, 1);
                void* objD4 = *reinterpret_cast<void**>(self + 0xD4);
                FUN_03AE7A8(objD4, 0, -1);
                *statePtr = 2;
                return;
            } else {
                FUN_002CBF84(self);
                return;
            }
        }
    }
} else if (state == 2) {
    void* obj = *reinterpret_cast<void**>(self + 0xE4);
    void* vt = *reinterpret_cast<void**>(obj);
    int r0 = reinterpret_cast<int(*)(void*, int)>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vt) + 0x2C))(obj, 1);
    if (r0 == 0) {
        FUN_002CBF84(self);
        return;
    }
    obj = *reinterpret_cast<void**>(self + 0xE4);
    vt = *reinterpret_cast<void**>(obj);
    int r1 = reinterpret_cast<int(*)(void*)>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vt) + 0x20))(obj);
    if (r1 == 1) {
        *statePtr = 0;
    }
    return;
} else if (state == 1) {
    tick();
    return;
} else {
    return;
}
}
