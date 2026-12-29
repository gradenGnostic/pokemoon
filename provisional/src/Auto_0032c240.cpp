// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00324be8(void* arg0);
extern uint8_t* PTR_0032c26c;
extern "C" void* Auto_0032c240(void* arg0) __asm__("Auto_0032c240");
extern "C" void* Auto_0032c240(void* arg0) {
uint8_t* obj = (uint8_t*)FUN_00324be8(arg0);
*(uint32_t*)(obj + 0x20) = 0u;
uint8_t* v = PTR_0032c26c;
*((uint8_t**)obj) = v;
*((uint8_t**)(obj + 8)) = v + 0x20;
*(uint32_t*)(obj + 0x24) = 0u;
*(uint32_t*)(obj + 0x28) = 0u;
return (void*)obj;
}
