// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" double Auto_001be958(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2) __asm__("Auto_001be958");
extern "C" double Auto_001be958(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2) {
void* r4 = arg0;
void* r8 = arg1;
void* r5 = arg2;
uintptr_t vtbl = *reinterpret_cast<uint32_t*>(r5);
uintptr_t method = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(vtbl)) + 8);
int32_t status = reinterpret_cast<int32_t (*)(void*)>(method)(r5);
void* sbp = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x001BEB58))));
void* slp = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x001BEB5C))));
if (status == 2) {
    *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(r8) + 0x30) |= 0x20;
    double v = *reinterpret_cast<double*>(static_cast<uint8_t*>(sbp) + 0x38);
    *reinterpret_cast<double*>(r4) = v;
    return v;
}
if (status == 3) {
    double v = *reinterpret_cast<double*>(static_cast<uint8_t*>(sbp) + 0x38);
    *reinterpret_cast<double*>(r4) = v;
    return v;
}
if (status == 9) {
    reinterpret_cast<void (*)(void*, void*)>(static_cast<uintptr_t>(0x001BE6DC))(r8, r5);
    uint32_t slcc = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(slp) + 0xCC);
    if ((slcc & 1u) == 0u) {
        void* a0 = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x001BEB60))));
        int32_t r = reinterpret_cast<int32_t (*)(void*)>(static_cast<uintptr_t>(0x00302988))(a0);
        if (r != 0) {
            void* a1 = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x001BEB64))));
            reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(0x0018CEDC))(a1);
        }
    }
    void* r1 = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x001BEB64))));
    double d = *reinterpret_cast<double*>(static_cast<uint8_t*>(sbp) + 0x70);
    reinterpret_cast<void (*)(void*, void*, double)>(static_cast<uintptr_t>(0x0018D58C))(r8, r1, d);
    double v = *reinterpret_cast<double*>(static_cast<uint8_t*>(sbp) + 0x38);
    *reinterpret_cast<double*>(r4) = v;
    return v;
}
if (status == 0x0D) {
    void* pByteGlobal = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x001BEB6C))));
    uint8_t byteVal = *reinterpret_cast<uint8_t*>(pByteGlobal);
    void* r6 = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x001BEB68))));
    int32_t r7 = *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(r5) + 0x38);
    int32_t tableVal;
    if (byteVal != 0u) {
        void* pGlobal = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x001BEB70))));
        int32_t idx = reinterpret_cast<int32_t (*)(void*)>(static_cast<uintptr_t>(0x00543010))(pGlobal);
        if (idx != 0) {
            void* base = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(r6) + 8)));
            tableVal = *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(base) + (idx << 2));
        } else {
            tableVal = *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(r6) + 0x0C);
        }
    } else {
        tableVal = *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(r6) + 0x0C);
    }
    if (r7 != tableVal) {
        uint8_t flag = *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r5) + 0x4C);
        if (flag != 0u) {
            reinterpret_cast<void (*)(void*, void*)>(static_cast<uintptr_t>(0x001BF1B8))(r8, r5);
            double v = *reinterpret_cast<double*>(static_cast<uint8_t*>(sbp) + 0x38);
            *reinterpret_cast<double*>(r4) = v;
            return v;
        }
        reinterpret_cast<void (*)(void*, void*)>(static_cast<uintptr_t>(0x001BF1B8))(r8, r5);
        uint32_t sld4 = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(slp) + 0xD4);
        if ((sld4 & 1u) == 0u) {
            void* a0 = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x001BEB7C))));
            int32_t r = reinterpret_cast<int32_t (*)(void*)>(static_cast<uintptr_t>(0x00302988))(a0);
            if (r != 0) {
                void* a1 = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x001BEB80))));
                reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(0x0018CEDC))(a1);
            }
        }
        void* r1 = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x001BEB80))));
        double d = *reinterpret_cast<double*>(static_cast<uint8_t*>(sbp) + 0x68);
        reinterpret_cast<void (*)(void*, void*, double)>(static_cast<uintptr_t>(0x0018D58C))(r8, r1, d);
        double v = *reinterpret_cast<double*>(static_cast<uint8_t*>(sbp) + 0x38);
        *reinterpret_cast<double*>(r4) = v;
        return v;
    }
    reinterpret_cast<void (*)(void*, void*)>(static_cast<uintptr_t>(0x001BF1B8))(r8, r5);
    uint32_t ret47 = reinterpret_cast<uint32_t (*)(void*)>(static_cast<uintptr_t>(0x0047B918))(r8);
    if (ret47 != 0u) {
        uint32_t sld0 = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(slp) + 0xD0);
        if ((sld0 & 1u) == 0u) {
            void* a0 = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x001BEB74))));
            int32_t r = reinterpret_cast<int32_t (*)(void*)>(static_cast<uintptr_t>(0x00302988))(a0);
            if (r != 0) {
                void* a1 = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x001BEB78))));
                reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(0x0018CEDC))(a1);
            }
        }
        void* r1b = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x001BEB78))));
        double d = *reinterpret_cast<double*>(static_cast<uint8_t*>(sbp) + 0x58);
        reinterpret_cast<void (*)(void*, void*, double)>(static_cast<uintptr_t>(0x0018D58C))(r8, r1b, d);
    }
    double v = *reinterpret_cast<double*>(static_cast<uint8_t*>(sbp) + 0x38);
    *reinterpret_cast<double*>(r4) = v;
    return v;
}
double def = *reinterpret_cast<double*>(static_cast<uint8_t*>(sbp) + 0x98);
*reinterpret_cast<double*>(r4) = def;
return def;
}
