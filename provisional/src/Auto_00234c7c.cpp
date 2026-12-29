// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void func_00234740(void*, uint32_t);
extern "C" uint8_t* Auto_00234c7c(uint8_t* arg0, uint32_t arg1) __asm__("Auto_00234c7c");
extern "C" uint8_t* Auto_00234c7c(uint8_t* arg0, uint32_t arg1) {
uint8_t* p = arg0;
uint32_t __cap = *(const uint32_t*)(p + 0x14);
if (__cap == 0) { func_00234740(p, 5); }
uint32_t __req = *(const uint32_t*)(p + 0x18) + arg1;
__cap = *(const uint32_t*)(p + 0x14);
if (__req >= __cap) { uint32_t __growth = __req * 15; uint64_t __prod = (uint64_t)__growth * 0xCCCCCCCDULL; func_00234740(p, (uint32_t)(__prod >> 35)); }
uint32_t __size = *(const uint32_t*)(p + 0x10);
if (__size <= arg1) { *(uint32_t*)(p + 0x10) = arg1 + 1; }
uint32_t __data = *(const uint32_t*)(p + 0x0c);
uint32_t __off = *(const uint32_t*)(p + 0x18);
return (uint8_t*)((uintptr_t)__data + (uintptr_t)__off + (uintptr_t)arg1);
}
