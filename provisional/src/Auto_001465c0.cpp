// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00146778(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3, uint32_t* arg4, int32_t arg5);
void FUN_001469bc(uint32_t arg0);
extern "C" int32_t Auto_001465c0(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_001465c0");
extern "C" int32_t Auto_001465c0(void* arg0, uint32_t arg1, uint32_t arg2) {
uint32_t local8 = 0;
uint32_t localC = 0;
int32_t result = FUN_00146778(arg0, arg1, arg2, &local8, &localC, 0);
if (result == 0) {
    FUN_001469bc(localC);
    uint8_t* base = static_cast<uint8_t*>(arg0);
    uint32_t count = *reinterpret_cast<uint32_t*>(base + 4);
    uint32_t index = local8;
    uint32_t last = count - 1u;
    int32_t moveCount = (int32_t)(last - index);
    int32_t total = moveCount + 1;
    if (total > 0) {
        uint8_t* data = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(base + 0x0C)));
        uint32_t i = 0;
        uint32_t j = 1u & ~(uint32_t)moveCount;
        if (j == 1u) {
            i = 1u;
            *reinterpret_cast<uint32_t*>(data + (index - 1u) * 4u) = *reinterpret_cast<uint32_t*>(data + index * 4u);
        } else {
            j = 0u;
        }
        if (total > (int32_t)j) {
            do {
                j += 2u;
                uint32_t src = index + i;
                i += 1u;
                *reinterpret_cast<uint32_t*>(data + (src - 1u) * 4u) = *reinterpret_cast<uint32_t*>(data + src * 4u);
                src = index + i;
                i += 1u;
                *reinterpret_cast<uint32_t*>(data + (src - 1u) * 4u) = *reinterpret_cast<uint32_t*>(data + src * 4u);
            } while (total > (int32_t)j);
        }
    }
    *reinterpret_cast<uint32_t*>(base + 4) = count - 1u;
    result = 0;
}
return result;
}
