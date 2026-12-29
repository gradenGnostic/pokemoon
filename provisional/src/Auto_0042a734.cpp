// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_literal_0042A820;
extern void* sub_00340F18(void* arg0);
extern void sub_001048B4(void* arg0);
extern "C" void Auto_0042a734(void* arg0, uint32_t arg1) __asm__("Auto_0042a734");
extern "C" void Auto_0042a734(void* arg0, uint32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
(void)arg1;
*(uint32_t*)self = g_literal_0042A820;
uint8_t* r = (uint8_t*)sub_00340F18((void*)(self + 4));
*(uint32_t*)(r + 0x04) = 0u;
*(uint32_t*)(r + 0x08) = 0u;
*(uint32_t*)(r + 0x0C) = 0u;
*(uint32_t*)(r + 0x4C) = 0u;
*(uint32_t*)(r + 0x50) = 0u;
*(uint32_t*)(r + 0x10) = 0u;
*(uint32_t*)(r + 0x24) = 0u;
*(uint32_t*)(r + 0x38) = 0u;
*(uint32_t*)(r + 0x14) = 0u;
*(uint32_t*)(r + 0x28) = 0u;
*(uint32_t*)(r + 0x3C) = 0u;
*(uint32_t*)(r + 0x18) = 0u;
*(uint32_t*)(r + 0x2C) = 0u;
*(uint32_t*)(r + 0x40) = 0u;
uint8_t* r4 = r - 4;
*(uint32_t*)(r + 0x1C) = 0u;
*(uint32_t*)(r + 0x30) = 0u;
*(uint32_t*)(r4 + 0x48) = 0u;
*(uint32_t*)(r4 + 0x24) = 0u;
*(uint32_t*)(r4 + 0x38) = 0u;
*(uint32_t*)(r4 + 0x4C) = 0u;
sub_001048B4((void*)r);
}
