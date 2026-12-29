// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* func_002347cc(void*, uint32_t);
void func_00234be0(void*, void*);
extern "C" uint8_t* Auto_00234a48(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00234a48");
extern "C" uint8_t* Auto_00234a48(uint8_t* arg0, uint8_t* arg1) {
uint8_t* dst = arg0;
uint8_t* src = arg1;
*(uint32_t*)(dst + 4) = 0;
*(uint32_t*)(dst + 4) = 1;
*(uint32_t*)(dst + 0) = 0;
*(uint8_t*)(dst + 8) = 0;
uint32_t __cap = *(const uint32_t*)(src + 0x14);
*(uint32_t*)(dst + 0x14) = __cap;
*(uint8_t*)(dst + 0x1c) = 0;
void* __data = func_002347cc(dst, __cap);
*(uint32_t*)(dst + 0x0c) = (uint32_t)(uintptr_t)__data;
uint32_t __size = *(const uint32_t*)(src + 0x10);
*(uint32_t*)(dst + 0x10) = __size;
*(uint32_t*)(dst + 0x18) = 0;
func_00234be0(dst, src);
uint8_t __flags = *(const uint8_t*)(src + 0x1c);
__flags &= (uint8_t)~4;
*(uint8_t*)(dst + 0x1c) = __flags;
*(uint8_t*)(dst + 0x1d) = *(const uint8_t*)(src + 0x1d);
*(uint8_t*)(dst + 0x1e) = *(const uint8_t*)(src + 0x1e);
return dst;
}
