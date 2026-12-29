// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0040b16c;
void* FUN_00262e3c(void*, int32_t, uint32_t);
void FUN_00262de4();
void* FUN_00105500(uint32_t, void*);
void* FUN_0035f274(void*, void*, void*, uint32_t, int32_t);
extern "C" uint32_t* Auto_0040b0f8(uint32_t* arg0, int32_t* arg1, int32_t arg2, int32_t arg3, uint32_t arg4) __asm__("Auto_0040b0f8");
extern "C" uint32_t* Auto_0040b0f8(uint32_t* arg0, int32_t* arg1, int32_t arg2, int32_t arg3, uint32_t arg4) {
*reinterpret_cast<void**>((uint8_t*)arg0 + 0) = DAT_0040b16c; *reinterpret_cast<void**>((uint8_t*)arg0 + 4) = reinterpret_cast<void*>(arg1); *(uint8_t*)((uint8_t*)arg0 + 8) = 0; *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0xc) = 0; void* ret = FUN_00262e3c((uint8_t*)arg0 + 0x10, arg3, static_cast<uint32_t>(static_cast<uint16_t>(arg4))); *reinterpret_cast<uint32_t*>((uint8_t*)ret + 0x14) = 0; FUN_00262de4(); void* alloc = FUN_00105500(8, arg1); if (alloc != 0) alloc = FUN_0035f274(alloc, arg0, arg1, 1, arg2); *reinterpret_cast<void**>((uint8_t*)arg0 + 0x24) = alloc; return arg0;
}
