// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00279f58(uint32_t);
void FUN_002786f8();
uint32_t FUN_0010849c();
void FUN_001084ac();
void FUN_0027a774(uint32_t);
void FUN_0027d550();
void FUN_00107d1c();
uint32_t FUN_0027c6fc(int32_t, uint32_t, int32_t, uint32_t);
void FUN_00107e14();
void FUN_00107a18(uint32_t, void*, uint32_t);
void FUN_0027a608();
void FUN_00279e98(uint32_t);
void FUN_001082c4(uint32_t, uint32_t);
extern "C" uint32_t Auto_0027b1e8(int32_t arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_0027b1e8");
extern "C" uint32_t Auto_0027b1e8(int32_t arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) {
FUN_00279f58(0x12u);
FUN_002786f8();
if (FUN_0010849c() == 0u) {
    FUN_001084ac();
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x0027B30C))) + 4u) = 1u;
}
FUN_0027a774(0u);
FUN_0027d550();

uint32_t r5 = arg1;
uint32_t r6 = arg3;
if (arg0 == 0) {
    r5 = 0u;
} else if (r5 > 0x300u) {
    r5 = 0x300u;
}
if (arg2 == 0) {
    r6 = 0u;
} else if (r6 > 0x20u) {
    r6 = 0x20u;
}

const uint32_t retry0 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x0027B310));
const uint32_t retry1 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x0027B314));
const uint32_t retry2 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x0027B318));
const uint32_t sleepScale = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x0027B31C));

for (;;) {
    FUN_00107d1c();
    uint32_t status = FUN_0027c6fc(arg0, r5, arg2, r6);
    FUN_00107e14();
    if (status == retry0 || status == retry1 || status == retry2) {
        unsigned long long delay = (unsigned long long)sleepScale * 10ull;
        FUN_001082c4((uint32_t)delay, (uint32_t)(delay >> 32));
        continue;
    }
    if ((int32_t)status < 0) {
        FUN_00107a18(status, reinterpret_cast<void*>(static_cast<uintptr_t>(0x0027B2B0)), 1u);
    }
    FUN_0027a608();
    FUN_00279e98(1u);
    return status;
}
}
