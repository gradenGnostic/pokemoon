// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_0033E0A4;
extern uint8_t g_0033E0A8[];
void* FUN_0033c878(void* arg0);
extern "C" void* Auto_0033e05c(void* arg0) __asm__("Auto_0033e05c");
extern "C" void* Auto_0033e05c(void* arg0) {
uint8_t* s = (uint8_t*)FUN_0033c878(arg0);
*(uint32_t*)(s + 0x00) = g_0033E0A4;
*(uint32_t*)(s + 0x18) = 0;
*(uint32_t*)(s + 0x1c) = 0;
*(uint32_t*)(s + 0x20) = 0;
*(uint32_t*)(s + 0x24) = 0;
*(uint32_t*)(s + 0x28) = 0;
uint32_t v1 = *(uint32_t*)g_0033E0A8;
*(uint32_t*)(s + 0x14) = v1;
int32_t off = *(int32_t*)((uintptr_t)v1 - 0x30);
uint32_t v2 = *(uint32_t*)(g_0033E0A8 + 0x0c);
*(uint32_t*)(s + 0x14 + off) = v2;
return (void*)s;
}
