// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0040d02c;
extern void* DAT_0040d030;
extern void* DAT_0040d034;
extern void* DAT_0040d038;
void FUN_00301a78(void*, void*);
void FUN_0033efb0(void*, void*);
extern "C" uint32_t* Auto_0040cfac(uint32_t* arg0) __asm__("Auto_0040cfac");
extern "C" uint32_t* Auto_0040cfac(uint32_t* arg0) {
*reinterpret_cast<void**>((uint8_t*)arg0 + 0) = DAT_0040d02c; uint32_t member = *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 4); FUN_00301a78(reinterpret_cast<void*>(static_cast<uintptr_t>(member)), DAT_0040d030); uint8_t flag = *(uint8_t*)((uint8_t*)arg0 + 0xc); if (flag != 0) { uint8_t tmp[32]; *reinterpret_cast<int32_t*>(tmp + 4) = -1; *(tmp + 8) = 0x10; *reinterpret_cast<uint32_t*>(tmp + 0xc) = 0; *(tmp + 0x10) = 1; *reinterpret_cast<uint32_t*>(tmp + 0x14) = 0; *reinterpret_cast<uint32_t*>(tmp + 0x18) = 0; void* obj = *reinterpret_cast<void**>(DAT_0040d034); *reinterpret_cast<void**>(tmp) = *reinterpret_cast<void**>((uint8_t*)obj + 0x3c); void* arg = *reinterpret_cast<void**>(DAT_0040d038); FUN_0033efb0(arg, tmp); } return arg0;
}
