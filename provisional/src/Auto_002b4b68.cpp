// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* memcpy(void*, const void*, uintptr_t);
extern "C" uint32_t Auto_002b4b68(void* arg0, uint8_t* arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_002b4b68");
extern "C" uint32_t Auto_002b4b68(void* arg0, uint8_t* arg1, uint32_t arg2, int32_t arg3) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
void* dest = arg1;
uint32_t count = arg2;
void* obj = *reinterpret_cast<void**>(self + 0x14);
uint8_t* base = *reinterpret_cast<uint8_t**>(self + 0x18);
uint32_t cap = *reinterpret_cast<uint32_t*>(self + 0x1c);
if (base && cap) {
    int32_t start = *reinterpret_cast<int32_t*>(self + 0x20);
    if (start >= 0) {
        uint32_t end = *reinterpret_cast<uint32_t*>(self + 0x24);
        if (end >= static_cast<uint32_t>(start) && static_cast<uint32_t>(start) + cap >= end + count) {
            memcpy(dest, base + (end - static_cast<uint32_t>(start)), count);
            *reinterpret_cast<uint32_t*>(self + 0x24) = end + count;
            return count;
        }
    }
    reinterpret_cast<int32_t(*)(void*, uint32_t, int32_t)>(*reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(obj) + 0x40))(obj, *reinterpret_cast<uint32_t*>(self + 0x24), 0);
    int32_t filled = reinterpret_cast<int32_t(*)(void*)>(*reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(self) + 0x54))(self);
    *reinterpret_cast<int32_t*>(self + 0x20) = filled;
    if (*reinterpret_cast<uint32_t*>(self + 0x1c) >= count) {
        void* obj2 = *reinterpret_cast<void**>(self + 0x14);
        uint8_t* base2 = *reinterpret_cast<uint8_t**>(self + 0x18);
        int32_t res = reinterpret_cast<int32_t(*)(void*, void*, uint32_t)>(*reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(obj2) + 0x24))(obj2, base2, cap);
        if (res < 0) {
            *reinterpret_cast<int32_t*>(self + 0x20) = -1;
            return static_cast<uint32_t>(res);
        }
        memcpy(dest, base2, count);
        uint32_t end2 = *reinterpret_cast<uint32_t*>(self + 0x24);
        *reinterpret_cast<uint32_t*>(self + 0x24) = end2 + count;
        return count;
    }
    void* obj3 = *reinterpret_cast<void**>(self + 0x14);
    int32_t res2 = reinterpret_cast<int32_t(*)(void*, void*, uint32_t)>(*reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(obj3) + 0x24))(obj3, dest, count);
    if (res2 < 0) {
        *reinterpret_cast<int32_t*>(self + 0x20) = -1;
        return static_cast<uint32_t>(res2);
    }
    uint8_t* base3 = *reinterpret_cast<uint8_t**>(self + 0x18);
    memcpy(base3, dest, cap);
    uint32_t end3 = *reinterpret_cast<uint32_t*>(self + 0x24);
    *reinterpret_cast<uint32_t*>(self + 0x24) = end3 + count;
    return count;
}
void* obj4 = *reinterpret_cast<void**>(self + 0x14);
return reinterpret_cast<uint32_t(*)(void*, void*, uint32_t)>(*reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(obj4) + 0x24))(obj4, dest, count);
}
