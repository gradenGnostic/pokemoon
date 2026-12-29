// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0040be80;
void FUN_00106398(void*);
void* FUN_00105500(uint32_t, void*);
void* FUN_0035f274(void*, void*, void*, uint32_t, int32_t);
extern "C" uint32_t* Auto_0040be00(uint32_t* arg0, uint32_t arg1, int32_t* arg2, int32_t arg3, uint8_t arg4, uint32_t arg5) __asm__("Auto_0040be00");
extern "C" uint32_t* Auto_0040be00(uint32_t* arg0, uint32_t arg1, int32_t* arg2, int32_t arg3, uint8_t arg4, uint32_t arg5) {
*reinterpret_cast<void**>((uint8_t*)arg0 + 0) = DAT_0040be80; *(uint8_t*)((uint8_t*)arg0 + 4) = arg4; *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0xc) = arg1; *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0x10) = 0; *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 8) = arg5; *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0x14) = 0; *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0x18) = 0xffffffffu; *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0x1c) = 0; FUN_00106398((uint8_t*)arg0 + 0x10); void* alloc = FUN_00105500(8, arg2); if (alloc != 0) alloc = FUN_0035f274(alloc, arg0, arg2, 1, arg3); *reinterpret_cast<void**>((uint8_t*)arg0 + 0x1c) = alloc; return arg0;
}
