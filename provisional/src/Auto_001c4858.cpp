// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0x00232050();
uint32_t FUN_0x001e12d4(void*, uint32_t);
void FUN_0x001c48e0(void*, uint8_t, void*);
void FUN_0x001c56d8(void*);
extern "C" void Auto_001c4858(void* arg0) __asm__("Auto_001c4858");
extern "C" void Auto_001c4858(void* arg0) {
void* r4 = arg0; void* a = FUN_0x00232050(); uint32_t cond = FUN_0x001e12d4(*(void**)((uint8_t*)a + 0x10), *(uint32_t*)((uint8_t*)r4 + 0x68)); if (cond != 0) { uint8_t mode = *(uint8_t*)((uint8_t*)r4 + 0xE0); uint8_t buf[12]; if (mode == 2) { *(uint32_t*)buf = *(uint32_t*)((uint8_t*)r4 + 0x168); *(uint32_t*)(buf + 4) = *(uint32_t*)((uint8_t*)r4 + 0x16C); *(uint32_t*)(buf + 8) = *(uint32_t*)((uint8_t*)r4 + 0x170); uint8_t m2 = *(uint8_t*)((uint8_t*)r4 + 0x140); FUN_0x001c48e0(r4, m2, buf); } else { *(uint32_t*)buf = *(uint32_t*)((uint8_t*)r4 + 0x108); *(uint32_t*)(buf + 4) = *(uint32_t*)((uint8_t*)r4 + 0x10C); *(uint32_t*)(buf + 8) = *(uint32_t*)((uint8_t*)r4 + 0x110); FUN_0x001c48e0(r4, mode, buf); } } else { FUN_0x001c56d8(r4); }
}
