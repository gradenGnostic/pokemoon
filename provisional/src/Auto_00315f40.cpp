// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_00357cd8(uint32_t);
extern "C" uint32_t* Auto_00315f40(uint32_t* arg0) __asm__("Auto_00315f40");
extern "C" uint32_t* Auto_00315f40(uint32_t* arg0) {
uint32_t* r5 = arg0;
uint32_t vtable = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x00315F9C));
r5[0] = vtable;
uint32_t r4 = 0u;
while (true) {
    uint32_t count = r5[2];
    if (count <= r4) break;
    uint32_t arr = r5[1];
    uint32_t elem = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(arr) + (r4 << 2));
    if (elem != 0u) {
        uint32_t etable = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(elem));
        uint32_t dtor = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(etable) + 4u);
        reinterpret_cast<void(*)(uint32_t)>(static_cast<uintptr_t>(dtor))(elem);
    }
    count = r5[2];
    ++r4;
    if (!(count > r4)) break;
}
uint32_t arr = r5[1];
FUN_00357cd8(arr);
return r5;
}
