// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00105570(void*, uint32_t);
void svc_0x3A(void*, uint32_t, uint32_t*, uint32_t);
void svc_0x23(uint32_t);
extern void* g_00104BE0;
extern "C" void* Auto_00104bd0() __asm__("Auto_00104bd0");
extern "C" void* Auto_00104bd0() {
uint8_t stack[0x14];
*(uint32_t*)(stack + 8) = 0;
void* base = g_00104BE0;
*(uint32_t*)(stack + 0xC) = *(uint32_t*)((uintptr_t)base + 8);
FUN_00105570((void*)(stack + 8), *(uint32_t*)base);
uint32_t slot = *(uint32_t*)(stack + 8);
svc_0x3A(stack, slot, (uint32_t*)(stack + 0xC), 1U);
svc_0x23(slot);
return (void*)*(uint32_t*)stack;
}
