// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_002388ec(uint32_t arg0, uint32_t arg1);
uint64_t FUN_00234408(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" uint64_t Auto_001cb148(uint32_t arg0, uint32_t arg1) __asm__("Auto_001cb148");
extern "C" uint64_t Auto_001cb148(uint32_t arg0, uint32_t arg1) {
uint32_t v10 = *(uint32_t*)(arg1 + 0x10);
if (v10 == 0) {
    return (uint64_t)arg0;
}
uint32_t r0 = FUN_002388ec(arg0, v10);
uint32_t v18 = *(uint32_t*)(arg1 + 0x18);
uint32_t v0c = *(uint32_t*)(arg1 + 0x0c);
return FUN_00234408(r0, v0c + v18, v10, 0xFFFFFFFFu);
}
