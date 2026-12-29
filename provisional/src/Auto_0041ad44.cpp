// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0041adf8;
void FUN_00418bbc(void*);
void FUN_00358090(void*);
void FUN_0030181c(uint32_t);
extern "C" void Auto_0041ad44(void* arg0, int32_t arg1) __asm__("Auto_0041ad44");
extern "C" void Auto_0041ad44(void* arg0, int32_t arg1) {
*(void**)arg0 = DAT_0041adf8; FUN_00418bbc(arg0); for (int32_t i = 0; i < 10; ++i) { *(uint32_t*)((uint8_t*)arg0 + 0x48 + (uintptr_t)i * 4) = 0; *(uint32_t*)((uint8_t*)arg0 + 0x70 + (uintptr_t)i * 4) = 0; } void* p = *(void**)((uint8_t*)arg0 + 0x40); if (p) { FUN_00358090(p); *(void**)((uint8_t*)arg0 + 0x40) = 0; } *(void**)((uint8_t*)arg0 + 0x44) = 0; uint32_t packed = (uint32_t)arg1 & 0xFFFF0000u; *(uint32_t*)((uint8_t*)arg0 + 0x18) = packed; *(uint32_t*)((uint8_t*)arg0 + 0x1C) = 2; *(uint32_t*)((uint8_t*)arg0 + 0x20) = 1; *(uint32_t*)((uint8_t*)arg0 + 0x24) = 0; *(uint32_t*)((uint8_t*)arg0 + 0x28) = 0; *(uint32_t*)((uint8_t*)arg0 + 0x2C) = 0; *(uint32_t*)((uint8_t*)arg0 + 0x30) = 0; *(uint32_t*)((uint8_t*)arg0 + 0x34) = 0; *(uint32_t*)((uint8_t*)arg0 + 0x38) = 0; *(uint8_t*)((uint8_t*)arg0 + 0x3C) = 0; FUN_0030181c(packed);
}
