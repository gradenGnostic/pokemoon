// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* sub_0032C240(void* arg0);
extern void* sub_00325340(void* arg0);
extern uint32_t g_0032FC40;
extern uint32_t g_0032FC44;
extern "C" void* Auto_0032fbf8(void* arg0) __asm__("Auto_0032fbf8");
extern "C" void* Auto_0032fbf8(void* arg0) {
uint8_t* obj = (uint8_t*)sub_0032C240(arg0);
uint32_t v2 = g_0032FC40;
*(uint32_t*)(obj + 0) = v2;
*(uint32_t*)(obj + 8) = v2 + 0x20;
uint8_t* sub = (uint8_t*)sub_00325340((void*)(obj + 0x2C));
uint32_t v = g_0032FC44;
*(uint32_t*)(sub + 0x44) = 0;
uint32_t v3 = v + 0x20;
*(uint32_t*)(sub + 0) = v3 + 0x14;
sub = sub - 0x24;
*(uint32_t*)(sub + 0) = v3;
sub = sub - 8;
*(uint32_t*)(sub + 0) = v;
*(uint32_t*)(sub + 0x74) = 0;
*(uint32_t*)(sub + 0x78) = 0;
return (void*)sub;
}
