// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00190d9c(uint32_t);
void* FUN_00234b20(void*);
void FUN_00234408(void*, const void*, uint32_t, int32_t);
void FUN_001791f4(void*, void*);
void FUN_0017b020(void*);
void FUN_0017933c(void*);
extern const uint32_t DAT_001ddc84;
extern "C" void Auto_001ddb38(uint8_t* arg0, int32_t arg1, uint8_t* arg2, void* arg3, uint32_t arg4) __asm__("Auto_001ddb38");
extern "C" void Auto_001ddb38(uint8_t* arg0, int32_t arg1, uint8_t* arg2, void* arg3, uint32_t arg4) {
struct LocalData {
    uint32_t f0;
    uint8_t f4;
    uint8_t pad5[3];
    void* f8;
    uint32_t fC;
};

void* p = FUN_00190d9c(0x20u);
if (p != nullptr) {
    p = FUN_00234b20(p);
}

LocalData local;
local.f0 = DAT_001ddc84;
local.f4 = 0;
local.f8 = p;
local.fC = 0;

uint8_t first = static_cast<uint8_t>(arg1);
FUN_00234408(p, &first, 1u, -1);
FUN_00234408(p, arg0 + 0x14, 4u, -1);
FUN_001791f4(&local, arg3);

if (arg1 == 1) {
    if (arg2[0x64] == 0) {
        FUN_0017b020(arg2);
    }
    uint8_t* field4 = *reinterpret_cast<uint8_t**>(arg2 + 4);
    uint16_t raw = static_cast<uint16_t>(
        static_cast<uint16_t>(field4[6]) |
        (static_cast<uint16_t>(field4[7]) << 8)
    );
    uint16_t swapped = static_cast<uint16_t>((raw >> 8) | (raw << 8));
    FUN_00234408(p, &swapped, 2u, -1);
}

void* object18 = *reinterpret_cast<void**>(arg0 + 0x18);
if (object18 != nullptr) {
    uint8_t* pbytes = static_cast<uint8_t*>(p);
    uint8_t* data = *reinterpret_cast<uint8_t**>(pbytes + 0x0c);
    uint32_t offset = *reinterpret_cast<uint32_t*>(pbytes + 0x18);
    uint32_t count = *reinterpret_cast<uint32_t*>(pbytes + 0x10);
    void** vtable = *reinterpret_cast<void***>(object18);
    typedef void (*FnA)(void*, uint8_t*, uint8_t*, uint32_t, uint32_t);
    FnA fn = reinterpret_cast<FnA>(vtable[3]);
    fn(object18, arg2, data + offset, count, arg4);
} else {
    uint8_t* object10 = *reinterpret_cast<uint8_t**>(arg0 + 0x10);
    if (arg2[0x64] == 0) {
        FUN_0017b020(arg2);
    }
    uint8_t* field4 = *reinterpret_cast<uint8_t**>(arg2 + 4);
    uint32_t b0 = static_cast<uint32_t>(object10[0x0c]);
    uint32_t b4 = static_cast<uint32_t>(object10[4]);
    uint8_t result[12];
    void** vtable = *reinterpret_cast<void***>(object10);
    typedef void (*FnB)(void*, uint8_t*, uint8_t*, uint32_t, uint32_t, void*, uint32_t, uint32_t);
    FnB fn = reinterpret_cast<FnB>(vtable[6]);
    fn(result, object10, field4, b4, b0, p, arg4, 0u);
}

FUN_0017933c(&local);
}
