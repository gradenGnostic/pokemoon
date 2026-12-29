// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* Auto_0016bb9c(int32_t arg0) __asm__("Auto_0016bb9c");
extern "C" uint8_t* Auto_0016bb9c(int32_t arg0) {
uint8_t buf[8];
int32_t lastByte = 0;
bool foundTerminator = false;
int32_t pos = 0;
while (pos < 8) {
    int8_t b = *reinterpret_cast<const int8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(arg0)) + static_cast<uintptr_t>(pos));
    if (b == 0 || b == 0x3A) { foundTerminator = true; break; }
    buf[pos] = static_cast<uint8_t>(b);
    lastByte = b;
    ++pos;
}
const uint8_t* src = nullptr;
if (foundTerminator) {
    buf[pos] = static_cast<uint8_t>(0x3A);
    src = buf;
} else {
    reinterpret_cast<void(*)(int32_t, int32_t, int32_t, void*)>(static_cast<uintptr_t>(0x0010820c))(arg0, lastByte, 8, buf);
    src = *reinterpret_cast<const uint8_t* const*>(static_cast<uintptr_t>(0x0016bcec));
}
uint32_t keyLow = 0;
uint32_t keyHigh = 0;
int32_t p = 0;
while (p < 8) {
    int8_t b = *reinterpret_cast<const int8_t*>(src + p);
    if (b == 0x3A) break;
    uint32_t ub = static_cast<uint32_t>(b);
    uint32_t newHigh = (keyHigh << 8) | (keyLow >> 24);
    ++p;
    keyLow = ub | (keyLow << 8);
    keyHigh = newHigh | (ub >> 31 ? 0xFFFFFFFFu : 0u);
}
if (p == 8) {
    keyHigh = 0;
    keyLow = 0;
}
void* tableBase = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x0016bcf0));
for (int32_t i = 0; i < 0x20; ++i) {
    uint8_t* entry = static_cast<uint8_t*>(tableBase) + (i << 4);
    if (*reinterpret_cast<uint32_t*>(entry) == keyLow &&
        *reinterpret_cast<uint32_t*>(entry + 4) == keyHigh) {
        void* obj = *reinterpret_cast<void**>(entry + 8);
        int32_t flag = *reinterpret_cast<int8_t*>(entry + 13);
        *reinterpret_cast<void**>(entry + 8) = nullptr;
        *reinterpret_cast<uint32_t*>(entry) = 0;
        *reinterpret_cast<uint32_t*>(entry + 4) = 0;
        if (obj != nullptr) {
            if (flag != 0) {
                return 0;
            }
            void** vtable = *reinterpret_cast<void***>(obj);
            void (*method)(void*) = reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 0x30));
            method(obj);
            void* state = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x0016bcf8));
            void* field = *reinterpret_cast<void**>(static_cast<uint8_t*>(state) + 8);
            if (obj == field) {
                *reinterpret_cast<void**>(static_cast<uint8_t*>(state) + 8) = nullptr;
            }
            return 0;
        }
        return *reinterpret_cast<uint8_t**>(static_cast<uintptr_t>(0x0016bcf4));
    }
}
return *reinterpret_cast<uint8_t**>(static_cast<uintptr_t>(0x0016bcf4));
}
