// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0030a280;
extern "C" uint32_t FUN_0034a384(void*,void*);
extern "C" uint32_t FUN_0034a620(void*,void*);
extern "C" void FUN_00336f94(void*);
extern "C" void Auto_0030a210(uint32_t arg0, void* arg1, void* arg2) __asm__("Auto_0030a210");
extern "C" void Auto_0030a210(uint32_t arg0, void* arg1, void* arg2) {
if (arg1 == 0) return;
uint32_t r7 = *(uint32_t*)((uint8_t*)arg2 + 0x20);
uint32_t r8 = *(uint32_t*)((uint8_t*)arg2 + 0x24);
uint32_t r6 = FUN_0034a384(*(void**)DAT_0030a280, arg2);
uint32_t r0 = FUN_0034a620(*(void**)DAT_0030a280, arg2);
*(uint32_t*)((uint8_t*)arg1 + 0x74) = r7;
*(uint32_t*)((uint8_t*)arg1 + 0x78) = r8;
*(uint16_t*)((uint8_t*)arg1 + 0x7c) = (uint16_t)r6;
*(uint16_t*)((uint8_t*)arg1 + 0x7e) = (uint16_t)r0;
FUN_00336f94(arg1);
}
