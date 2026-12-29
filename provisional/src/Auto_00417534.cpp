// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0361660(void*, uint32_t, uint32_t);
extern "C" void Auto_00417534(void* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_00417534");
extern "C" void Auto_00417534(void* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) {
void* field24 = *(void**)((uint8_t*)arg0 + 0x24);
uint32_t r8 = FUN_0361660(field24, (uint32_t)arg1 >> 16, (uint16_t)arg1);
void* vptr = *(void**)arg0;
void (*fn)(void*, uint32_t, int32_t, uint32_t) = (void (*)(void*, uint32_t, int32_t, uint32_t))(*(void**)((uint8_t*)vptr + 0x38));
fn(arg0, r8, arg2, arg3);
uint32_t r6 = (r8 == 0) ? (uint32_t)-1 : arg1;
uint8_t* base = (uint8_t*)arg0 + arg2 * 20;
if (arg3 & 0x1U) *(uint32_t*)(base + 0x2C) = r6;
if (arg3 & 0x2U) *(uint32_t*)(base + 0x30) = r6;
if (arg3 & 0x4U) *(uint32_t*)(base + 0x34) = r6;
if (arg3 & 0x8U) *(uint32_t*)(base + 0x38) = r6;
if (arg3 & 0x10U) *(uint32_t*)(base + 0x3C) = r6;
}
