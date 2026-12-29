// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00261ef4(int32_t* arg0, uint8_t* arg1) __asm__("_ZN2nn3y2r3CTR6detail14InitializeBaseEPNS_6HandleEPKc");
extern "C" uint32_t Auto_00261ef4(int32_t* arg0, uint8_t* arg1) {
uint8_t* flagPtr = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x261F94))));
uint32_t errConst = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x261F98));
if (*flagPtr) return 1u;
uint32_t r = reinterpret_cast<uint32_t(*)()>(static_cast<uintptr_t>(0x10694C))();
if (static_cast<int32_t>(r) < 0) {
    reinterpret_cast<void(*)()>(static_cast<uintptr_t>(0x10820C))();
}
uint32_t h = reinterpret_cast<uint32_t(*)(uint8_t*)>(static_cast<uintptr_t>(0x301170))(arg1);
r = reinterpret_cast<uint32_t(*)(int32_t*, uint8_t*, uint32_t, uint32_t)>(static_cast<uintptr_t>(0x106A70))(arg0, arg1, h, 1u);
if (static_cast<int32_t>(r) < 0) {
    if (r == errConst) return 0u;
    if (static_cast<int32_t>(r) < 0) {
        reinterpret_cast<void(*)()>(static_cast<uintptr_t>(0x10820C))();
    }
}
r = reinterpret_cast<uint32_t(*)()>(static_cast<uintptr_t>(0x2624F0))();
if (static_cast<int32_t>(r) >= 0) {
    *flagPtr = 1u;
    return 1u;
}
uint32_t r0 = *reinterpret_cast<uint32_t*>(arg0);
(void)r0;
/* svc #0x23 */
return 0u;
}
