// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_001465c0(void*, uint32_t, uint32_t, uint32_t);
extern void* FUN_00148a20(uint32_t);
extern void* FUN_00148a5c(void*, uint32_t, uint32_t);
extern int32_t FUN_00146a54(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern void FUN_001469bc(void*);
extern "C" int32_t Auto_00146248(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_00146248");
extern "C" int32_t Auto_00146248(void* arg0, void* arg1, uint32_t arg2) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
uint8_t* desc = reinterpret_cast<uint8_t*>(arg1);
uint32_t flags = arg2;
if (((flags & 0x10u) != 0u) && ((flags & 0x40u) == 0u)) {
    uint32_t d0 = *reinterpret_cast<uint32_t*>(desc + 0);
    uint32_t d1 = *reinterpret_cast<uint32_t*>(desc + 4);
    FUN_001465c0(self, d0, d1, 0u);
}
int32_t capacity = *reinterpret_cast<int32_t*>(self + 8);
int32_t count = *reinterpret_cast<int32_t*>(self + 4);
if (capacity <= count) {
    int32_t inc = (count >> 1) + 20;
    if (inc >= 2000) {
        inc = 2000;
    }
    int32_t newCapacity = count + inc;
    if ((newCapacity > capacity) && (newCapacity > 0)) {
        void* oldData = *reinterpret_cast<void**>(self + 0x0c);
        uint32_t elemSize = static_cast<uint32_t>(sizeof(void*));
        uint32_t newBytes = static_cast<uint32_t>(newCapacity) * elemSize;
        uint32_t oldBytes = static_cast<uint32_t>(capacity) * elemSize;
        void* newData;
        if (oldData == 0) {
            newData = FUN_00148a20(newBytes);
        } else {
            newData = FUN_00148a5c(oldData, newBytes, oldBytes);
        }
        if (newData != 0) {
            *reinterpret_cast<void**>(self + 0x0c) = newData;
            *reinterpret_cast<int32_t*>(self + 8) = newCapacity;
        } else {
            return 1;
        }
    }
}
if ((flags & 8u) != 0u) {
    uint32_t cnt = *reinterpret_cast<uint32_t*>(self + 4);
    void** data = *reinterpret_cast<void***>(self + 0x0c);
    *reinterpret_cast<uint32_t*>(self + 4) = cnt + 1u;
    data[cnt] = arg1;
    return 0;
}
uint8_t* node = reinterpret_cast<uint8_t*>(FUN_00148a20(0x18u));
if (node == 0) {
    return 1;
}
*reinterpret_cast<uint32_t*>(node + 0) = 0u;
*reinterpret_cast<uint32_t*>(node + 4) = 0u;
*reinterpret_cast<uint32_t*>(node + 8) = 0u;
*reinterpret_cast<uint32_t*>(node + 0x0c) = 0u;
*reinterpret_cast<uint32_t*>(node + 0x14) = 1u;
*reinterpret_cast<uint32_t*>(node + 0x10) = 0u;
uint32_t raw = *reinterpret_cast<uint32_t*>(desc + 0x14);
uint32_t mode;
if (((raw | flags) & 2u) == 0u) {
    mode = flags & 0x40u;
} else {
    mode = (((raw & 4u) != 0u) || ((flags & 0x20u) != 0u)) ? 0x22u : 2u;
}
uint32_t f4 = *reinterpret_cast<uint32_t*>(desc + 0x10);
uint32_t f0 = *reinterpret_cast<uint32_t*>(desc + 0);
uint32_t f1 = *reinterpret_cast<uint32_t*>(desc + 4);
uint32_t f3 = *reinterpret_cast<uint32_t*>(desc + 0x0c);
int32_t res = FUN_00146a54(node, f0, f1, f3, f4, mode);
uint32_t f2 = *reinterpret_cast<uint32_t*>(desc + 8);
*reinterpret_cast<uint32_t*>(node + 8) = f2;
if (res == 0) {
    uint32_t cnt = *reinterpret_cast<uint32_t*>(self + 4);
    void** data = *reinterpret_cast<void***>(self + 0x0c);
    *reinterpret_cast<uint32_t*>(self + 4) = cnt + 1u;
    data[cnt] = node;
    return 0;
}
FUN_001469bc(node);
return res;
}
