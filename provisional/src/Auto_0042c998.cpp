// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_004a9100(uint32_t arg0, uint32_t arg1);
int32_t FUN_004a9020(uint32_t arg0, uint32_t arg1);
extern "C" uint32_t Auto_0042c998(uint32_t arg0, uint32_t arg1) __asm__("Auto_0042c998");
extern "C" uint32_t Auto_0042c998(uint32_t arg0, uint32_t arg1) {
uint8_t* __p = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(arg0));
uint32_t __obj = *reinterpret_cast<uint32_t*>(__p + 0x14);
uint32_t __vtable = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(__obj));
uint32_t __fn = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(__vtable));
uint32_t __res = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(static_cast<uintptr_t>(__fn))(__obj, arg1);
uint32_t __val8 = *reinterpret_cast<uint32_t*>(__p + 8);
if (FUN_004a9100(__val8, __res) != 0) {
    return 1;
}
__obj = *reinterpret_cast<uint32_t*>(__p + 0x14);
__vtable = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(__obj));
__fn = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(__vtable));
__res = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(static_cast<uintptr_t>(__fn))(__obj, arg1);
__val8 = *reinterpret_cast<uint32_t*>(__p + 8);
if (FUN_004a9020(__val8, __res) != 0) {
    return 1;
}
return 0;
}
