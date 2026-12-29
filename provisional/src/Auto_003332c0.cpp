// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0032c240(void* arg0);
void* FUN_00325340(void* arg0);
extern uint32_t DAT_0033334c;
extern uint32_t DAT_00333350;
extern "C" void* Auto_003332c0(void* arg0) __asm__("Auto_003332c0");
extern "C" void* Auto_003332c0(void* arg0) {
uint8_t* p = (uint8_t*)FUN_0032c240(arg0);
uint32_t v1 = DAT_0033334c;
*(uint32_t*)p = v1;
p += 8;
*(uint32_t*)p = v1 + 0x20U;
p += 0x24;
p = (uint8_t*)FUN_00325340(p);
uint32_t v2 = DAT_00333350;
*(uint32_t*)(p + 0x44) = 0U;
uint32_t v3 = v2 + 0x20U;
uint32_t ip = v3 + 0x14U;
*(uint32_t*)p = ip;
p = p - 0x24;
*(uint32_t*)p = v3;
p = p - 8;
*(uint32_t*)p = v2;
*(uint32_t*)(p + 0x74) = 0U;
*(uint32_t*)(p + 0xB8) = 0U;
*(uint32_t*)(p + 0xBC) = 0U;
*(uint32_t*)(p + 0x78) = 0U;
*(uint32_t*)(p + 0x7C) = 0U;
*(uint32_t*)(p + 0x80) = 0U;
*(uint32_t*)(p + 0x84) = 0U;
*(uint32_t*)(p + 0x88) = 0U;
*(uint32_t*)(p + 0x8C) = 0U;
*(uint32_t*)(p + 0x90) = 0U;
*(uint32_t*)(p + 0x94) = 0U;
*(uint32_t*)(p + 0x98) = 0U;
*(uint32_t*)(p + 0x9C) = 0U;
*(uint32_t*)(p + 0xA0) = 0U;
*(uint32_t*)(p + 0xA4) = 0U;
*(uint32_t*)(p + 0xA8) = 0U;
*(uint32_t*)(p + 0xAC) = 0U;
*(uint32_t*)(p + 0xB0) = 0U;
*(uint32_t*)(p + 0xB4) = 0U;
return p;
}
