// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00543010(uint32_t arg0);
extern void FUN_00190d74(void* arg0);
extern void* FUN_001c9670(void* arg0);
extern void* FUN_0017cad8(void* arg0);
extern void* FUN_0058a81c(void* arg0);
extern void* FUN_001b9ee8(void* arg0);
extern void FUN_0017a54c(void* arg0);
extern uint32_t DAT_001A45E4;
extern uint8_t* DAT_001A45E8;
extern uint8_t DAT_001A45EC;
extern uint32_t* PTR_001A45F0;
extern "C" void Auto_001a4554(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001a4554");
extern "C" void Auto_001a4554(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0; uint32_t v; *(uint32_t*)(self + 0x00) = DAT_001A45E4; if (DAT_001A45EC != 0) { v = FUN_00543010(*PTR_001A45F0); if (v != 0) { *(uint32_t*)(*(uint8_t**)(DAT_001A45E8 + 8) + v * 4) = 0; } else { *(uint32_t*)(DAT_001A45E8 + 0x0C) = 0; } } else { *(uint32_t*)(DAT_001A45E8 + 0x0C) = 0; } FUN_00190d74(*(void**)(self + 0x11C)); { void* p = FUN_001c9670((void*)(self + 0xF0)); p = FUN_0017cad8((void*)((uint8_t*)p - 0x60)); p = FUN_0058a81c((void*)((uint8_t*)p - 0x28)); p = FUN_001b9ee8((void*)((uint8_t*)p - 0x68)); FUN_0017a54c(p); }
}
