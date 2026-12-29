// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_0019d660(void* arg0, uint32_t arg1);
extern void* FUN_001f7200(void* arg0, uint32_t arg1);
extern uint32_t LIT_0019F3FC;
extern "C" void* Auto_0019f3b4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0019f3b4");
extern "C" void* Auto_0019f3b4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* base = (uint8_t*)FUN_0019d660(arg0, 0x6e);
*(uint32_t*)base = LIT_0019F3FC;
uint8_t* r = (uint8_t*)FUN_001f7200((void*)(base + 0x10), 0);
uint8_t* obj = r - 0x10;
*(uint16_t*)(obj + 0x30) = 0x6e;
*(uint8_t*)(obj + 0x0d) = 0;
return (void*)obj;
}
