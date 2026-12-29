// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0032c240(void* arg0);
void* FUN_00325340(void* arg0);
extern uint32_t PTR_00330D34;
extern uint32_t PTR_00330D38;
extern "C" void* Auto_00330ce0(void* arg0) __asm__("Auto_00330ce0");
extern "C" void* Auto_00330ce0(void* arg0) {
uint8_t* p; p = (uint8_t*)FUN_0032c240(arg0); *(uint32_t*)p = PTR_00330D34; *(uint32_t*)(p + 8) = PTR_00330D34 + 0x20; p = (uint8_t*)FUN_00325340(p + 0x2c); *(uint32_t*)(p + 0x44) = 0; *(uint32_t*)p = PTR_00330D38 + 0x34; *(uint32_t*)(p - 0x24) = PTR_00330D38 + 0x20; *(uint32_t*)(p - 0x2c) = PTR_00330D38; *(uint32_t*)(p - 0x2c + 0x74) = 0; *(uint32_t*)(p - 0x2c + 0x78) = 0; *(uint32_t*)(p - 0x2c + 0x7c) = 0; *(uint32_t*)(p - 0x2c + 0x80) = 0; *(uint32_t*)(p - 0x2c + 0x84) = 0; return (void*)(p - 0x2c);
}
