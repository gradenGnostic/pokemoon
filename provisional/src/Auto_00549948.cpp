// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00549A08;
extern uint32_t DAT_00549A0C;
extern uint32_t DAT_00549A10;
extern uint32_t DAT_00549A14;
void* FUN_00190d98(int32_t arg0);
void* FUN_00190d9c(uint32_t arg0);
void FUN_00100050(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_00549948(void* arg0) __asm__("Auto_00549948");
extern "C" void Auto_00549948(void* arg0) {
uint8_t* self = (uint8_t*)arg0; uint32_t count = *(uint32_t*)((uintptr_t)&DAT_00549A08); if ((int32_t)count == -1) { void* p = FUN_00190d98(-12); if (p != 0) { uint32_t* hdr = (uint32_t*)((uint8_t*)p); hdr[0] = 0x14; hdr[1] = (uint32_t)-1; FUN_00100050((void*)((uint8_t*)p + 8), DAT_00549A0C, 0x14, (uint32_t)-1); } } count = *(uint32_t*)((uintptr_t)&DAT_00549A08); *(uint32_t*)(self + 8) = (uint32_t)(uintptr_t)FUN_00190d9c(count * 20u); { uint32_t i = 0; uint32_t n = *(uint32_t*)((uintptr_t)&DAT_00549A08); for (i = 0; i < n; i++) { uint8_t* e = (uint8_t*)((uintptr_t)*(uint32_t*)(self + 8) + i * 20u); if (e != 0) { *(uint32_t*)(e + 0) = DAT_00549A10; *(uint32_t*)(e + 4) = *(uint32_t*)(self + 0x24); *(uint8_t*)(e + 8) = *(uint8_t*)(self + 0x28); *(uint32_t*)(e + 0x0C) = *(uint32_t*)(self + 0x2C); *(uint8_t*)(e + 0x10) = *(uint8_t*)(self + 0x30); *(uint32_t*)(e + 0) = DAT_00549A14; } } }
}
