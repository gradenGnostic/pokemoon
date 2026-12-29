// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0053a944(void* arg0, void* arg1, int32_t arg2) __asm__("Auto_0053a944");
extern "C" void Auto_0053a944(void* arg0, void* arg1, int32_t arg2) {
uint8_t* base = static_cast<uint8_t*>(arg0);
uint8_t* arr = static_cast<uint8_t*>(arg1);
int32_t count = arg2;

uint16_t r4 = *reinterpret_cast<uint16_t*>(arr + 2);
int32_t sb = count + 1;
uint8_t* r7 = reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(arr) + static_cast<uintptr_t>(static_cast<uint32_t>(count)) * 4u);
*reinterpret_cast<uint16_t*>(r7 + 6) = 0xFFFFu;

uint16_t r5;
uint16_t r6;
if (r4 == 0) {
    r5 = 0x8Au;
    r6 = 3;
} else {
    r5 = 7;
    r6 = 4;
}
uint32_t r8 = 0xFFFFFFFFu;
uint32_t ip = 0u;
int32_t i = 0;

if (sb > 0) {
    r7 = reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(base) + 0xA00u);
    while (i < sb) {
        uint8_t* sl = reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(arr) + static_cast<uintptr_t>(static_cast<uint32_t>(i)) * 4u);
        uint32_t r3 = r4;
        r4 = *reinterpret_cast<uint16_t*>(sl + 6);
        ip += 1u;
        if (ip < r5 && r3 == r4) {
            ++i;
            continue;
        }
        if (r6 <= ip) {
            if (r3 == 0u) {
                if (ip <= 10u) {
                    uint16_t* p = reinterpret_cast<uint16_t*>(r7 + 0xC0u);
                    *p = static_cast<uint16_t>(*p + 1u);
                } else {
                    uint16_t* p = reinterpret_cast<uint16_t*>(r7 + 0xC4u);
                    *p = static_cast<uint16_t>(*p + 1u);
                }
            } else if (r3 != r8) {
                uint8_t* ptr = reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(base) + static_cast<uintptr_t>(r3) * 4u + 0xA00u);
                uint16_t* p = reinterpret_cast<uint16_t*>(ptr + 0x7Cu);
                *p = static_cast<uint16_t>(*p + 1u);
            }
            uint16_t* p2 = reinterpret_cast<uint16_t*>(r7 + 0xBCu);
            *p2 = static_cast<uint16_t>(*p2 + 1u);
        } else {
            uint8_t* ptr = reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(base) + static_cast<uintptr_t>(r3) * 4u + 0xA00u);
            uint16_t* p = reinterpret_cast<uint16_t*>(ptr + 0x7Cu);
            uint16_t val = *p;
            ip += val;
            *p = static_cast<uint16_t>(ip);
        }
        r8 = r3;
        ip = 0u;
        if (r4 == 0u) {
            r5 = 0x8Au;
            r6 = 3;
        } else if (r8 == r4) {
            r5 = 6;
            r6 = 3;
        } else {
            r5 = 7;
            r6 = 4;
        }
        ++i;
    }
}
}
